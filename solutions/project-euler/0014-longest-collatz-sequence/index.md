---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 14
title: "Longest Collatz Sequence"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=14"
topic: "Dynamic programming"
summary: "Find the starting number below one million with the longest Collatz chain."
lead: "Find the starting number below one million with the longest Collatz chain."
permalink: "online-judge/project-euler/problem-14.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0014-longest-collatz-sequence/solution.py"}, {"label": "C", "path": "solutions/project-euler/0014-longest-collatz-sequence/solution.c"}]
---

## Key idea

Process starts in increasing order. Stop tracing a chain as soon as its value drops below its starting number.

## Solution

{% solution solutions %}

Both programs print `837799`.

## Why it works

Every smaller start already has a known length. Add that length to the number of transitions made so far. Intermediate values can exceed one million, so C uses a 64-bit variable for the trajectory.

## Complexity

$O(n + t)$ time for n starts and t transitions actually traced, with $O(n)$ cached lengths.

## Takeaway

Only index the cache after the trajectory has fallen back into the computed range.
