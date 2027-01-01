---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 5
title: "Smallest Multiple"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=5"
topic: "Least common multiple"
summary: "Find the smallest positive number divisible by every integer from 1 through 20."
lead: "Find the smallest positive number divisible by every integer from 1 through 20."
permalink: "online-judge/project-euler/problem-5.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0005-smallest-multiple/solution.py"}, {"label": "C", "path": "solutions/project-euler/0005-smallest-multiple/solution.c"}]
---

## Key idea

Start at 1 and take the least common multiple with each successive integer. Python accepts the entire range at once.

## Solution

{% solution solutions %}

Both programs print `232792560`.

## Why it works

After including k, the common multiples of the first k integers are exactly the multiples of the running result. Dividing by the greatest common divisor removes the overlap before multiplying.

## Complexity

For n inputs, there are $n$ LCM steps and constant auxiliary space with fixed-width arithmetic. Each Euclidean GCD takes at most $O(\log n)$ divisions after the first remainder.

## Takeaway

Divide before multiplying to keep intermediate values small.
