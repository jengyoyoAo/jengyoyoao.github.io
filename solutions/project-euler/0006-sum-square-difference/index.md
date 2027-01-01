---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 6
title: "Sum Square Difference"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=6"
topic: "Summation"
summary: "Subtract the sum of the first 100 squares from the square of their sum."
lead: "Subtract the sum of the first 100 squares from the square of their sum."
permalink: "online-judge/project-euler/problem-6.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0006-sum-square-difference/solution.py"}, {"label": "C", "path": "solutions/project-euler/0006-sum-square-difference/solution.c"}]
---

## Key idea

Use the arithmetic series formula n(n + 1)/2 and the square sum n(n + 1)(2n + 1)/6.

## Solution

{% solution solutions %}

Both programs print `25164150`.

## Why it works

The first formula follows by pairing opposite ends. For the second, sum the differences of consecutive cubes and solve for the sum of squares.

## Complexity

$O(1)$ time and space for fixed-width arithmetic.

## Takeaway

A closed form can eliminate both loops and intermediate lists.
