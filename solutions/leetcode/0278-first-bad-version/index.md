---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 278
title: First Bad Version
date: "2027-01-01"
daily: "2027-01-01"
difficulty: easy
topic: Binary search
summary: Use binary search to find the first version for which isBadVersion returns true.
lead: Once a version fails, every later version fails too. Find the earliest failure with as few API calls as possible.
problem_url: https://leetcode.com/problems/first-bad-version/
permalink: online-judge/leetcode/problem-278.html
solutions:
  - label: Python
    path: solutions/leetcode/0278-first-bad-version/solution.py
  - label: C
    path: solutions/leetcode/0278-first-bad-version/solution.c
---

## Key idea

Keep the first bad version inside the inclusive interval $[l, r]$. Start with $[1, n]$ and test the midpoint $m$ once per iteration.

- If $m$ is bad, it could be the first failure. Keep it by setting $r = m$.
- If $m$ is good, every earlier version is good too. Set $l = m + 1$.

## Solution

{% solution solutions %}

In C, `left + (right - left) / 2` avoids the signed integer overflow that can occur when adding two large version numbers before dividing.

## Example

With five versions and the first failure at version 4, version 3 passes, leaving $[4, 5]$. Version 4 fails, leaving $[4, 4]$. We return 4 after two calls.

## Why it works

The latest version is guaranteed to be bad, so the initial interval contains the answer. Each update preserves that guarantee and strictly shrinks the interval. When the endpoints meet, the only remaining version must be the first failure.

## Complexity

Each step leaves at most half the candidates, rounded up. The search takes $O(\log n)$ time and $O(1)$ extra space. It makes at most $\lceil \log_2 n \rceil$ API calls, including zero calls when $n = 1$.

## Takeaway

When searching for the first true value in a monotone sequence, a true result gives an upper bound. Keep that candidate until you can rule out every earlier position.
