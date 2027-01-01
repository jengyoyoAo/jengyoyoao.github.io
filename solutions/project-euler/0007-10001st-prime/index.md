---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 7
title: "10001st Prime"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=7"
topic: "Trial division"
summary: "Find the 10,001st prime in increasing order."
lead: "Find the 10,001st prime in increasing order."
permalink: "online-judge/project-euler/problem-7.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0007-10001st-prime/solution.py"}, {"label": "C", "path": "solutions/project-euler/0007-10001st-prime/solution.c"}]
---

## Key idea

Count 2 once, then test only odd candidates against odd divisors up to their square root.

## Solution

{% solution solutions %}

Both programs print `104743`.

## Why it works

Every composite number has a factor at most its square root. An odd candidate that survives these checks must be prime.

## Complexity

Up to the final prime p, trial division takes $O(p\sqrt{p})$ time in the worst case and $O(1)$ extra space.

## Takeaway

Use an integer stopping condition so perfect squares are checked exactly.
