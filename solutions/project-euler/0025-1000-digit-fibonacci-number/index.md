---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 25
title: "1000-digit Fibonacci Number"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=25"
topic: "Large integers"
summary: "Find the index of the first Fibonacci term with 1,000 digits."
lead: "Find the index of the first Fibonacci term with 1,000 digits."
permalink: "online-judge/project-euler/problem-25.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0025-1000-digit-fibonacci-number/solution.py"}, {"label": "C", "path": "solutions/project-euler/0025-1000-digit-fibonacci-number/solution.c"}]
---

## Key idea

Begin with the first two terms, both 1. Python compares against a power of ten. C adds decimal digits and watches the final position.

## Solution

{% solution solutions %}

Both programs print `4782`.

## Why it works

A positive integer has at least 1,000 digits exactly when it reaches $10^{999}$. Adding two shorter terms can increase the digit count by at most one.

## Complexity

For k terms and d target digits, digit-wise addition costs $O(kd)$ time and $O(d)$ space.

## Takeaway

Comparing against a threshold avoids converting every term to text.
