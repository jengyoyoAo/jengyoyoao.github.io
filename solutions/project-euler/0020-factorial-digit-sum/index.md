---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 20
title: "Factorial Digit Sum"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=20"
topic: "Decimal arithmetic"
summary: "Find the sum of the decimal digits of 100 factorial."
lead: "Find the sum of the decimal digits of 100 factorial."
permalink: "online-judge/project-euler/problem-20.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0020-factorial-digit-sum/solution.py"}, {"label": "C", "path": "solutions/project-euler/0020-factorial-digit-sum/solution.c"}]
---

## Key idea

Python computes the integer directly and sums its digits. C stores decimal digits with the units digit first, starting from 1. Multiply by each integer from 2 through 100.

## Solution

{% solution solutions %}

Both programs print `648`.

## Why it works

At each position, keep the remainder modulo 10 and carry the quotient to the next position. Append any remaining carry before the next multiplication.

## Complexity

For k multiplications and at most d digits, the C loop takes $O(kd)$ time and $O(d)$ space. Python uses a d-digit string for the final scan in addition to its big-integer arithmetic.

## Takeaway

Keeping the least significant digit first lets the carry move forward through the array.
