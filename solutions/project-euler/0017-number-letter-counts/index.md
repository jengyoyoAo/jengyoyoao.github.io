---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 17
title: "Number Letter Counts"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=17"
topic: "Counting"
summary: "Count the letters used to spell 1 through 1,000 in British English, ignoring spaces and hyphens."
lead: "Count the letters used to spell 1 through 1,000 in British English, ignoring spaces and hyphens."
permalink: "online-judge/project-euler/problem-17.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0017-number-letter-counts/solution.py"}, {"label": "C", "path": "solutions/project-euler/0017-number-letter-counts/solution.c"}]
---

## Key idea

Tabulate lengths for one through nineteen and the multiples of ten. Split each number into hundreds and a remainder.

## Solution

{% solution solutions %}

Both programs print `21124`.

## Why it works

For 342, count three hundred and forty-two as $5 + 7 + 3 + 5 + 3$ letters. An exact hundred omits “and”. One thousand adds 11 letters.

## Complexity

One pass over the range with a constant number of lookups per number and $O(1)$ extra space.

## Takeaway

Treat the teens and exact hundreds as separate cases to avoid double counting.
