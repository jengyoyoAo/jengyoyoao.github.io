---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 40
title: "Champernowne's Constant"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=40"
topic: "Digit indexing"
summary: "Multiply the digits at positions 1, 10, 100 and successive powers of ten through one million in the concatenated positive integers."
lead: "Multiply the digits at positions 1, 10, 100 and successive powers of ten through one million in the concatenated positive integers."
permalink: "online-judge/project-euler/problem-40.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0040-champernownes-constant/solution.py"}, {"label": "C", "path": "solutions/project-euler/0040-champernownes-constant/solution.c"}]
---

## Key idea

Skip whole blocks of equal-width numbers. There are 9 one-digit numbers, 90 two-digit numbers and 900 three-digit numbers.

## Solution

{% solution solutions %}

Both programs print `210`.

## Why it works

Convert the position to a zero-based offset. Dividing the remaining offset by the block width selects the number, and the remainder selects the digit from the left. For position 12, skip nine digits and take the first digit of 11.

## Complexity

For position p, each lookup skips $O(\log p)$ blocks. C uses $O(1)$ space for these positions. Python converts only the selected number to a string of $O(\log p)$ digits.

## Takeaway

A block index lets us retrieve seven digits without building a million-character string.
