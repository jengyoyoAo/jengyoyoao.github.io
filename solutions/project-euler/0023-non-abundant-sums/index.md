---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 23
title: "Non-Abundant Sums"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=23"
topic: "Divisor sieve"
summary: "Sum the positive integers that cannot be expressed as the sum of two abundant numbers."
lead: "Sum the positive integers that cannot be expressed as the sum of two abundant numbers."
permalink: "online-judge/project-euler/problem-23.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0023-non-abundant-sums/solution.py"}, {"label": "C", "path": "solutions/project-euler/0023-non-abundant-sums/solution.c"}]
---

## Key idea

Use the given upper bound of 28,123. Sieve proper divisor sums, collect numbers whose divisor sum exceeds their value, then mark possible pair sums.

## Solution

{% solution solutions %}

Both programs print `4179871`.

## Why it works

The abundant numbers are in increasing order. Starting the second index at the first includes equal pairs such as 12 + 12. Once the sum exceeds the bound, every later partner is too large.

## Complexity

For bound n and a abundant values, $O(n \log n + a^2)$ time and $O(n)$ space suffice.

## Takeaway

Mark reachable totals once even when many pairs produce the same sum.
