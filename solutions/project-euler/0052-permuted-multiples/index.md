---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 52
title: "Permuted Multiples"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=52"
summary: "Find the smallest positive integer whose first six multiples contain the same digits with the same frequencies."
lead: "Find the smallest positive integer whose first six multiples contain the same digits with the same frequencies."
topic: "Digit frequencies"
permalink: "online-judge/project-euler/problem-52.html"
solutions: [{"label":"Python","path":"solutions/project-euler/0052-permuted-multiples/solution.py"},{"label":"C","path":"solutions/project-euler/0052-permuted-multiples/solution.c"}]
---

## Key idea

Search by digit count. If $x$ has $d$ digits, then $6x$ must also have $d$ digits. For six digits, that leaves only 100,000 through 166,666 to test.

## Solution

{% solution solutions %}

Both programs print `142857`. Its next five multiples are 285714, 428571, 571428, 714285, and 857142.

## Why it works

The bound $6x < 10^d$ ensures every multiple from $x$ through $6x$ has the same length. Python compares sorted digit strings. C adds one count for each digit of the first number and subtracts one for each digit of the second. All ten counts vanish exactly when the digits match, including repetitions.

We test the remaining candidates in increasing order, so the first match is the smallest possible answer.

## Complexity

For $N$ candidates with at most $d$ digits, Python takes $O(Nd\log d)$ time and $O(d)$ extra space. C takes $O(Nd)$ time and uses a fixed array of ten counters.

## Takeaway

Use the largest multiple to narrow the search first. A frequency table then checks repeated digits without sorting.
