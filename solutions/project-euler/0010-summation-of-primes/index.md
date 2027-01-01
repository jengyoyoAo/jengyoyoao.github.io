---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 10
title: "Summation of Primes"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=10"
topic: "Sieve of Eratosthenes"
summary: "Sum all primes below two million."
lead: "Sum all primes below two million."
permalink: "online-judge/project-euler/problem-10.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0010-summation-of-primes/solution.py"}, {"label": "C", "path": "solutions/project-euler/0010-summation-of-primes/solution.c"}]
---

## Key idea

Mark composite multiples starting at the square of each prime, then sum the surviving indices.

## Solution

{% solution solutions %}

Both programs print `142913828922`.

## Why it works

Any smaller multiple has a smaller prime factor that already marked it. Every composite is reached by its smallest prime factor.

## Complexity

$O(n \log \log n)$ time and $O(n)$ space for limit n.

## Takeaway

The sum can exceed a 32-bit integer even though every individual prime fits.
