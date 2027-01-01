---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 34
title: "Digit Factorials"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=34"
topic: "Digit enumeration"
summary: "Find the sum of all nontrivial numbers equal to the sum of the factorials of their digits."
lead: "Find the sum of all nontrivial numbers equal to the sum of the factorials of their digits."
permalink: "online-judge/project-euler/problem-34.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0034-digit-factorials/solution.py"}, {"label": "C", "path": "solutions/project-euler/0034-digit-factorials/solution.c"}]
---

## Key idea

Precompute the ten digit contributions. A 8-digit number is at least 10,000,000, but even 8 copies of the largest contribution total only 2,903,040.

## Solution

{% solution solutions %}

Both programs print `40730`.

## Why it works

The minimum number for each additional digit grows tenfold while the maximum contribution grows linearly. It suffices to scan through 7 × 362,880. Start at 10 to exclude the trivial single-digit matches 1 and 2. Remember that zero factorial is 1.

## Complexity

Scanning through bound B costs $O(B \log B)$ digit operations. C uses constant extra space. Python allocates $O(\log B)$ characters for each conversion.

## Takeaway

Use the largest possible contribution per digit to prove where the search can stop.
