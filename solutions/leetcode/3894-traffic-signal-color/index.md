---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 3894
title: Traffic Signal Color
date: "2026-12-27"
daily: "2026-12-27"
difficulty: easy
topic: Conditional logic
summary: Check two exact timer values and one interval to determine the signal color.
lead: Green and orange each occur at a single timer value. Red covers every second from 31 through 90.
problem_url: https://leetcode.com/problems/traffic-signal-color/
permalink: online-judge/leetcode/problem-3894.html
solutions:
  - label: Python
    path: solutions/leetcode/3894-traffic-signal-color/solution.py
  - label: C
    path: solutions/leetcode/3894-traffic-signal-color/solution.c
---

## Key idea

Check for green at `0` and orange at `30`. Then check whether the timer falls in the red interval. Every remaining value gives `"Invalid"`, including the gap from 1 through 29.

## Solution

{% solution solutions %}

Python allows the chained comparison `30 < timer <= 90`. In C, the first comparison produces either 0 or 1, and both are at most 90. Use `&&` to compare the timer against each bound separately.

## Examples

| Timer | Result | Reason |
| --- | --- | --- |
| 5 | Invalid | Falls between green and orange |
| 30 | Orange | Matches the exact orange value |
| 31 | Red | First second in the red interval |
| 60 | Red | Falls inside the interval |
| 90 | Red | Included upper endpoint |
| 91 | Invalid | Exceeds the upper endpoint |

## Why it works

The three color conditions are disjoint. Each branch returns the unique color for its set of timer values. Reaching the final return means all three checks failed, which is exactly when the rules require `"Invalid"`.

## Complexity

Both versions use a fixed number of comparisons and return one of four fixed strings. Time and extra space are each $O(1)$.

## Takeaway

Test the values on both sides of each boundary. The transition from 30 to 31 checks the strict lower bound for red, while 90 and 91 check the inclusive upper bound.
