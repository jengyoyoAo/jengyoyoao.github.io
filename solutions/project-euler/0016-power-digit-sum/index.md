---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 16
title: "Power Digit Sum"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=16"
topic: "Decimal arithmetic"
summary: "Find the sum of the decimal digits of 2 raised to the 1,000th power."
lead: "Find the sum of the decimal digits of 2 raised to the 1,000th power."
permalink: "online-judge/project-euler/problem-16.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0016-power-digit-sum/solution.py"}, {"label": "C", "path": "solutions/project-euler/0016-power-digit-sum/solution.c"}]
---

## Key idea

Python computes the integer directly and sums its digits. C stores decimal digits with the units digit first, starting from 1. Double the number 1,000 times.

## Solution

{% solution solutions %}

Both programs print `1366`.

## Why it works

At each position, keep the remainder modulo 10 and carry the quotient to the next position. Append any remaining carry before the next multiplication.

## Complexity

For k multiplications and at most d digits, the C loop takes $O(kd)$ time and $O(d)$ space. Python uses a d-digit string for the final scan in addition to its big-integer arithmetic.

## Takeaway

Keeping the least significant digit first lets the carry move forward through the array.
