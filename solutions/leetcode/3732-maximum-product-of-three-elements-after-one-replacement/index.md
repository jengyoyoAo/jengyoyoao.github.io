---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 3732
title: Maximum Product of Three Elements After One Replacement
date: "2026-12-12"
daily: "2026-12-12"
difficulty: medium
topic: Greedy
summary: Keep the two largest magnitudes and choose the sign of the replacement to maximize the product.
lead: Replace exactly one value, then choose three distinct indices whose values give the largest product.
problem_url: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
permalink: online-judge/leetcode/problem-3732.html
solutions:
  - label: Python
    path: solutions/leetcode/3732-maximum-product-of-three-elements-after-one-replacement/solution.py
  - label: C
    path: solutions/leetcode/3732-maximum-product-of-three-elements-after-one-replacement/solution.c
---

## Key idea

Suppose we keep `-5` and `7` from `[-5, 7, 0]`. Their product is negative, so replacing the zero with `-100_000` gives a positive product of `3_500_000`. If the two values had the same sign, we would choose `100_000` instead. Either way, only their magnitudes matter.

## Why it works

Every triple contains at least two original elements. The product of their magnitudes is at most the product of the two largest magnitudes in the input. The third factor has magnitude at most $10^5$, since that bound applies to both original and replacement values.

We can reach this bound by keeping the two largest magnitudes at their respective indices and replacing any third index with the appropriate sign. Equal magnitudes at different indices both count. If the second-largest magnitude is zero, every possible triple contains a zero and the answer is zero.

## Solution

{% solution solutions %}

The C version tracks the two largest magnitudes in local variables. Starting the multiplication with `100000LL` keeps the calculation in 64-bit arithmetic, so the maximum product of $10^{15}$ fits.

## Complexity

`map(abs, nums)` yields magnitudes one at a time. With a fixed count of two, `nlargest` scans the input in $O(n)$ time and uses $O(1)$ extra space. Wrapping the map in `list` would store all $n$ magnitudes.

## Takeaway

When a replacement can have either sign, choose the two elements to keep by absolute value. You can decide the replacement’s sign afterward. Since only two magnitudes matter, track them as you scan the array.
