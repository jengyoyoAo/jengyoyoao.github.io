---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 30
title: "Digit Fifth Powers"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=30"
topic: "Digit enumeration"
summary: "Find the sum of all nontrivial numbers equal to the sum of the fifth powers of their digits."
lead: "Find the sum of all nontrivial numbers equal to the sum of the fifth powers of their digits."
permalink: "online-judge/project-euler/problem-30.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0030-digit-fifth-powers/solution.py"}, {"label": "C", "path": "solutions/project-euler/0030-digit-fifth-powers/solution.c"}]
---

## Key idea

Precompute the ten digit contributions. A 7-digit number is at least 1,000,000, but even 7 copies of the largest contribution total only 413,343.

## Solution

{% solution solutions %}

Both programs print `443839`.

## Why it works

The minimum number for each additional digit grows tenfold while the maximum contribution grows linearly. It suffices to scan through 6 × 59,049. Start at 2 to exclude 1.

## Complexity

Scanning through bound B costs $O(B \log B)$ digit operations. C uses constant extra space. Python allocates $O(\log B)$ characters for each conversion.

## Takeaway

Use the largest possible contribution per digit to prove where the search can stop.
