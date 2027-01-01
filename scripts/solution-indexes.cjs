const fs = require('node:fs');
const path = require('node:path');

function problemLink({ data, inputPath }, directory) {
  const note = path.relative(directory, inputPath).split(path.sep).join('/');
  const extensions = new Set(Object.values(data)
    .filter(Array.isArray)
    .flat()
    .filter(source => source?.path)
    .map(source => path.extname(source.path)));
  const languages = [];
  if (extensions.has('.py')) languages.push('Python');
  if (extensions.has('.c')) languages.push('C');

  const prefix = data.platform === 'project-euler' ? 'Problem ' : '';
  const title = data.title.replace(/[\[\]\\]/g, '\\$&');
  const details = [languages.join(' and '), data.readme_note].filter(Boolean).join(', ');
  const url = 'https://jengyoyoao.github.io/' + data.permalink;
  return `- [${prefix}${data.problem_id}: ${title}](${note}) — ${details}; [website write-up](${url}).`;
}

module.exports = function updateIndexes(articles, output) {
  for (const platform of Object.keys(require('../_data/platforms.json'))) {
    const directory = path.join('solutions', platform);
    const file = path.join(directory, 'README.md');
    const original = fs.readFileSync(file, 'utf8');
    const start = '<!-- problems:start -->';
    const end = '<!-- problems:end -->';
    const first = original.indexOf(start);
    const last = original.indexOf(end);
    if (first < 0 || last < first) throw new Error('Missing problem list markers in ' + file);

    const links = articles.filter(article => article.data.platform === platform)
      .map(article => problemLink(article, directory));
    const updated = [original.slice(0, first + start.length), ...links, original.slice(last)].join('\n');
    if (updated !== original) fs.writeFileSync(file, updated);
    fs.copyFileSync(file, path.join(output, file));
  }
};
