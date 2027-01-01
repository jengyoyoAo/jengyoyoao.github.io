---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 21
title: "Amicable Numbers"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=21"
topic: "Divisor sums"
summary: "Sum all numbers below 10,000 that belong to an amicable pair."
lead: "Sum all numbers below 10,000 that belong to an amicable pair."
permalink: "online-judge/project-euler/problem-21.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0021-amicable-numbers/solution.py"}, {"label": "C", "path": "solutions/project-euler/0021-amicable-numbers/solution.c"}]
---

## Key idea

Add each divisor to its multiples starting at twice the divisor. Extend the table to cover the largest partner found in the first pass.

## Solution

{% solution solutions %}

Both programs print `31626`.

## Why it works

For each starting value a, its only possible partner is b = d(a), where d sums proper divisors. Check that b differs from a and d(b) equals a. Counting each qualifying start once also handles a partner outside the limit.

## Complexity

If M covers the starts and their partners, the divisor sieve takes $O(M \log M)$ time and $O(M)$ space.

## Takeaway

The bound on starting numbers need not bound the intermediate values.
