---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 35
title: "Circular Primes"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=35"
topic: "Prime sieve"
summary: "Count primes below one million whose cyclic digit rotations are all prime."
lead: "Count primes below one million whose cyclic digit rotations are all prime."
permalink: "online-judge/project-euler/problem-35.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0035-circular-primes/solution.py"}, {"label": "C", "path": "solutions/project-euler/0035-circular-primes/solution.c"}]
---

## Key idea

Sieve once, then rotate the last digit to the front. For 197 the next two rotations are 719 and 971.

## Solution

{% solution solutions %}

Both programs print `55`.

## Why it works

Repeated one-step shifts visit every rotation. Each has at most six digits, so the same sieve handles every lookup. A multidigit prime containing zero eventually rotates to a multiple of ten.

## Complexity

For bound n and d digits, the sieve takes $O(n \log \log n)$ time and $O(n)$ space. Each prime needs at most d checks, with $O(d)$ work per string rotation in Python.

## Takeaway

Count each starting prime individually, even when multiple primes share the same rotations.
