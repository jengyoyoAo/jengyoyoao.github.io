---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 3842
title: Toggle Light Bulbs
date: "2026-12-26"
daily: "2026-12-26"
difficulty: easy
topic: Simulation
summary: Flip a Boolean flag for each toggle, then scan the bulb numbers in ascending order.
lead: Two toggles of the same bulb cancel, even when other bulbs change in between.
problem_url: https://leetcode.com/problems/toggle-light-bulbs/
permalink: online-judge/leetcode/problem-3842.html
solutions:
  - label: Python
    path: solutions/leetcode/3842-toggle-light-bulbs/solution.py
  - label: C
    path: solutions/leetcode/3842-toggle-light-bulbs/solution.c
---

## Key idea

A bulb starts off and ends on exactly when its number appears an odd number of times. One Boolean per bulb records that parity.

## Solution

{% solution solutions %}

Python keeps the lit bulbs in a set and sorts them at the end. C uses each bulb number directly as an array index, leaving index zero unused. Scanning indices 1 through 100 produces the answer in ascending order.

## Example

For `[10, 30, 20, 10]`, the second toggle of bulb 10 switches it off. Bulbs 30 and 20 stay on, and the scan visits 20 first, giving `[20, 30]`. For `[100, 100]`, the two toggles cancel and the result is `[]`.

## Why it works

Initially every flag is false. Each step flips exactly the flag for the bulb that changes, so after every step the flags agree with the physical bulbs. The final scan visits each bulb once and emits its number only if its flag is true.

## Complexity

For $n$ toggles, C takes $O(n + 100)$ time. Python takes $O(n + k\log k)$ expected time for $k$ lit bulbs. Since $k$ is at most 100, both use linear time and constant extra space under the problem bounds.

## Takeaway

A small range of integer labels can handle two jobs. It gives each bulb a fixed place to store its state, and it gives us a natural order for reading out the answer.
