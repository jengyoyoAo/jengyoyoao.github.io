---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 24
title: "Lexicographic Permutations"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=24"
topic: "Factorial number system"
summary: "Find the millionth permutation of the digits 0 through 9 in lexicographic order."
lead: "Find the millionth permutation of the digits 0 through 9 in lexicographic order."
permalink: "online-judge/project-euler/problem-24.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0024-lexicographic-permutations/solution.py"}, {"label": "C", "path": "solutions/project-euler/0024-lexicographic-permutations/solution.c"}]
---

## Key idea

Use zero-based rank 999,999. With ten digits left, each choice of first digit accounts for 9! permutations. The quotient selects digit 2 and the remainder gives the rank within its block.

## Solution

{% solution solutions %}

Both programs print `2783915460`.

## Why it works

All permutations with a common prefix are consecutive. Removing the chosen digit keeps the remaining choices sorted, so the same selection rule applies at each position.

## Complexity

For n digits, removing from a packed list takes $O(n^2)$ total time and $O(n)$ space under fixed-width arithmetic.

## Takeaway

Block sizes let us jump straight to a rank without storing millions of permutations.
