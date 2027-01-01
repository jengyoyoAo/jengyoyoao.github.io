const fs = require('node:fs');
const { parseHTML } = require('linkedom');

const file = 'online-judge/progress-data.json';
const data = JSON.parse(fs.readFileSync(file, 'utf8'));
const today = new Intl.DateTimeFormat('en-CA', {
  timeZone: 'Asia/Taipei', year: 'numeric', month: '2-digit', day: '2-digit',
}).format(new Date());

async function request(url, options) {
  const response = await fetch(url, { ...options, signal: AbortSignal.timeout(20000) });
  if (!response.ok) throw new Error(`HTTP ${response.status}`);
  return response;
}

async function zeroJudgePage(url, tab, page = 1) {
  const endpoint = new URL('/Problems.api', url);
  if (tab) endpoint.searchParams.set('tabid', tab);
  endpoint.searchParams.set('page', page);
  const response = await request(endpoint, { headers: { Accept: 'application/json' } });
  const json = await response.json();
  const listing = json.data ?? json;
  const last = Number(listing.lastpage);
  const size = Number(listing.pageSize);
  const count = listing.problems?.length;
  if ((tab && listing.tabid !== tab) || Number(listing.pagenum) !== page ||
      !Number.isSafeInteger(last) || last < page || !Number.isSafeInteger(size) ||
      !Array.isArray(listing.problems) || !count || count > size || (page < last && count !== size)) {
    throw new Error('Invalid ZeroJudge pagination');
  }
  return { tab: listing.tabid, tabs: listing.tabs, last, size, count };
}

const catalogs = {
  async zerojudge(url) {
    const initial = await zeroJudgePage(url);
    const tabs = new Set(initial.tabs.map(tab => tab.id));
    if (!tabs.has(initial.tab) || tabs.size !== initial.tabs.length) {
      throw new Error('Invalid ZeroJudge category list');
    }
    let total = 0;
    for (const tab of tabs) {
      const first = tab === initial.tab ? initial : await zeroJudgePage(url, tab);
      const final = first.last === 1 ? first : await zeroJudgePage(url, tab, first.last);
      if (first.last !== final.last || first.size !== final.size) {
        throw new Error('ZeroJudge pagination changed during refresh');
      }
      total += (first.last - 1) * first.size + final.count;
    }
    return total;
  },
  async 'project-euler'(url) {
    const { document } = parseHTML(await (await request(url)).text());
    const ids = [...document.querySelectorAll('td.id_column')].map(cell => Number(cell.textContent.trim()));
    if (ids.length < 2) throw new Error('Missing recent problems');
    return Math.max(...ids);
  },
  async cses(url) {
    const { document } = parseHTML(await (await request(url)).text());
    const ids = new Set();
    for (const link of document.querySelectorAll('a[href]')) {
      const match = link.getAttribute('href').match(/^\/problemset\/task\/(\d+)\/?$/);
      if (match) ids.add(match[1]);
    }
    return ids.size;
  },
  async leetcode(url) {
    const response = await request('https://leetcode.com/graphql/', {
      method: 'POST',
      headers: { 'Content-Type': 'application/json', Referer: url },
      body: JSON.stringify({ query: 'query { allQuestionsCount { difficulty count } }' }),
    });
    const { data, errors } = await response.json();
    if (errors?.length) throw new Error('GraphQL query failed');
    return data.allQuestionsCount.find(row => row.difficulty === 'All')?.count;
  },
};

async function refresh() {
  const names = Object.keys(catalogs);
  const results = await Promise.allSettled(names.map(name => catalogs[name](data.platforms[name].source)));
  let successful = 0;
  for (const [index, result] of results.entries()) {
    const name = names[index];
    const catalog = data.platforms[name];
    const total = result.value;
    if (!Number.isSafeInteger(total) || total < catalog.total) {
      const reason = result.reason?.message ?? 'Invalid or decreased total';
      console.warn(`::warning::${name}: ${reason}. Keeping ${catalog.total} from ${catalog.updated}.`);
      continue;
    }
    catalog.total = total;
    catalog.updated = today;
    catalog.basis = 'Official catalog';
    console.log(`${name}: ${total} (${today})`);
    successful++;
  }
  if (!successful) throw new Error('All catalog requests failed');
  fs.writeFileSync(file, JSON.stringify(data, null, 2) + '\n');
}

refresh().catch(error => {
  console.error(error.message);
  process.exitCode = 1;
});
