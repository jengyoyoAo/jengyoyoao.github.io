---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 36
title: "Double-base Palindromes"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=36"
topic: "Digit reversal"
summary: "Sum positive integers below one million that read the same forward and backward in decimal and binary."
lead: "Sum positive integers below one million that read the same forward and backward in decimal and binary."
permalink: "online-judge/project-euler/problem-36.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0036-double-base-palindromes/solution.py"}, {"label": "C", "path": "solutions/project-euler/0036-double-base-palindromes/solution.c"}]
---

## Key idea

A positive binary palindrome starts and ends in 1, so scan only odd integers. Check the decimal representation first.

## Solution

{% solution solutions %}

Both programs print `872187`.

## Why it works

Reversing digits in base b repeatedly extracts the remainder modulo b. Comparing the result with the original number tests the palindrome condition in that base.

## Complexity

For bound n, the scan takes $O(n \log n)$ time. C uses constant extra space and Python uses $O(\log n)$ temporary characters.

## Takeaway

The first and last binary digits eliminate half the candidates immediately.
