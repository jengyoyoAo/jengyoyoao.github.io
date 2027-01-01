---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 37
title: "Truncatable Primes"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=37"
topic: "Prime sieve"
summary: "Sum the eleven multidigit primes that stay prime when digits are removed successively from either side."
lead: "Sum the eleven multidigit primes that stay prime when digits are removed successively from either side."
permalink: "online-judge/project-euler/problem-37.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0037-truncatable-primes/solution.py"}, {"label": "C", "path": "solutions/project-euler/0037-truncatable-primes/solution.c"}]
---

## Key idea

Sieve primes below one million. For each prime with at least two digits, use division to test prefixes and remainders to test suffixes.

## Solution

{% solution solutions %}

Both programs print `748317`.

## Why it works

For 3797, dividing by 10, 100 and 1000 gives 379, 37 and 3. The corresponding remainders are 7, 97 and 797. The search checks that it found all eleven promised values before reporting the sum.

## Complexity

For sieve size n, marking takes $O(n \log \log n)$ time and $O(n)$ space. Each candidate needs at most $O(\log n)$ pairs of lookups.

## Takeaway

When the problem gives the exact count, use it to check that a chosen search bound was sufficient.
