---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 12
title: "Highly Divisible Triangular Number"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=12"
topic: "Divisor counting"
summary: "Find the first triangular number with more than 500 divisors."
lead: "Find the first triangular number with more than 500 divisors."
permalink: "online-judge/project-euler/problem-12.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0012-highly-divisible-triangular-number/solution.py"}, {"label": "C", "path": "solutions/project-euler/0012-highly-divisible-triangular-number/solution.c"}]
---

## Key idea

Split n(n + 1)/2 into consecutive factors and halve the even one. Count divisors of each part separately.

## Solution

{% solution solutions %}

Both programs print `76576500`.

## Why it works

Consecutive integers are coprime and dividing one by two preserves that property. Each prime with exponent e contributes e + 1 possible exponents to a divisor. Multiply these counts across the two parts.

## Complexity

Through index n, trial division takes $O(n\sqrt{n})$ time and $O(1)$ extra space.

## Takeaway

Factor the two smaller coprime parts before forming the full triangular number.
