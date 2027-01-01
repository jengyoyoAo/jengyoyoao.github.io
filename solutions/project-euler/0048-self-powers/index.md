---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 48
title: "Self Powers"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=48"
summary: "Find the last ten digits of the sum of the first 1,000 self powers."
lead: "Find the last ten digits of the sum of the first 1,000 self powers."
topic: "Modular arithmetic"
permalink: "online-judge/project-euler/problem-48.html"
solutions: [{"label":"Python","path":"solutions/project-euler/0048-self-powers/solution.py"},{"label":"C","path":"solutions/project-euler/0048-self-powers/solution.c"}]
---

## Key idea

The final ten decimal digits of an integer are its remainder modulo $10^{10}$. Python’s three-argument `pow` computes each $n^n$ directly modulo that value.

## Solution

{% solution solutions %}

Both programs print `9110846700`. The output format preserves leading zeros if the remainder has fewer than ten digits.

## Why it works

Reducing either operand by a multiple of the modulus leaves the remainder of a sum or product unchanged. We can therefore reduce after every multiplication and addition.

The C loop multiplies a remainder smaller than $10^{10}$ by a base at most 1,000. Each product stays below $10^{13}$ and fits in a signed 64-bit integer. Squaring an arbitrary remainder could exceed that range.

## Complexity

For $N$ terms and a fixed modulus, Python uses $O(N\log N)$ modular multiplications. C performs $N(N+1)/2$ multiplications, or $O(N^2)$ time. Both use $O(1)$ extra space for the given bounds.

## Takeaway

When only a decimal suffix matters, reduce throughout the calculation and check the size of the product before the remainder operation.
