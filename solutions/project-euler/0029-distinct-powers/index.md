---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 29
title: "Distinct Powers"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=29"
topic: "Perfect powers"
summary: "Count distinct values of a raised to b for bases and exponents from 2 through 100."
lead: "Count distinct values of a raised to b for bases and exponents from 2 through 100."
permalink: "online-judge/project-euler/problem-29.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0029-distinct-powers/solution.py"}, {"label": "C", "path": "solutions/project-euler/0029-distinct-powers/solution.c"}]
---

## Key idea

Python stores exact powers in a set. C starts from each base that is not itself a perfect power and visits its powers up to 100. For each such family, mark the resulting exponents.

## Solution

{% solution solutions %}

Both programs print `9183`.

## Why it works

For example, 4 cubed and 8 squared both become 2 raised to 6. Each positive integer above 1 has a unique primitive base, obtained by dividing the exponents in its prime factorization by their greatest common divisor.

## Complexity

For upper bound n, Python inserts $O(n^2)$ big integers with sizes depending on the exponent. C visits $O(n^2)$ pairs and reuses an $O(n \log n)$ exponent table.

## Takeaway

A primitive base and an exponent can identify a large value exactly without computing it.
