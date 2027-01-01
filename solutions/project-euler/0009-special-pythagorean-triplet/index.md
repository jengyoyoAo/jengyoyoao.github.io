---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 9
title: "Special Pythagorean Triplet"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=9"
topic: "Algebra"
summary: "Find the product of the Pythagorean triple with perimeter 1,000."
lead: "Find the product of the Pythagorean triple with perimeter 1,000."
permalink: "online-judge/project-euler/problem-9.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0009-special-pythagorean-triplet/solution.py"}, {"label": "C", "path": "solutions/project-euler/0009-special-pythagorean-triplet/solution.c"}]
---

## Key idea

Fix the shortest side a and substitute c = 1000 − a − b into the Pythagorean equation. For perimeter s this gives b = s(s − 2a) / (2(s − a)).

## Solution

{% solution solutions %}

Both programs print `31875000`.

## Why it works

Each a determines at most one b. Require exact divisibility and increasing side lengths. The shortest side is less than a third of the perimeter.

## Complexity

$O(s)$ time and $O(1)$ extra space for perimeter s.

## Takeaway

A fixed perimeter turns a two-variable search into a single loop.
