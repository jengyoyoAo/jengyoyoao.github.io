---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 3738
title: Longest Non-Decreasing Subarray After Replacing at Most One Element
date: "2026-12-16"
daily: "2026-12-16"
difficulty: medium
topic: Prefix and suffix runs
summary: Count the sorted runs on either side of a replacement and check whether one value can join them.
lead: Once you choose the index to replace, its two neighbors determine how far the subarray can extend.
problem_url: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/
permalink: online-judge/leetcode/problem-3738.html
solutions:
  - label: Python
    path: solutions/leetcode/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element/solution.py
  - label: C
    path: solutions/leetcode/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element/solution.c
---

## Key idea

Fix the replacement index $i$. Let $L$ count the consecutive non-decreasing elements ending just before it, and let $R$ count those starting just after it. A missing side has length zero. Copying either neighbor lets us extend its run by one, giving a candidate of length $1+\max(L,R)$.

To keep both runs, the replacement $x$ must satisfy $a_{i-1}\le x\le a_{i+1}$. When the neighbors are in order, choosing the left neighbor works, even if they are equal. The whole run then has length $L+1+R$.

## Solution

{% solution solutions %}

Python precomputes both run-length arrays and initializes the answer with the longest unchanged run. C stores the right-hand lengths and maintains the left-hand length as it scans. It updates that count **after** scoring each index, so the count still describes the run ending at the previous element.

## Example

In `[1, 2, 3, 1, 2]`, consider replacing the second `1`. The left run is `[1, 2, 3]` and the right run is `[2]`. Joining both would require a value at least `3` and at most `2`. Copying `3` instead gives the prefix `[1, 2, 3, 3]` of length **4**, the best possible.

Compare this with `[1, 2, 9, 2, 3]`. The neighbors of `9` are both `2`, so replacing it with `2` joins the runs and gives length **5**.

## Why it works

In any valid subarray containing the edited index, every element on either side stays unchanged. Each side must therefore lie within the consecutive run counted on that side. If both neighbors fit around a replacement, we can use both full runs. Otherwise the edited index must be an endpoint, and copying the adjacent value attains the longer one-sided candidate. Checking every index covers every placement of the edit. An already sorted subarray is also attainable by keeping its values.

## Complexity

Each pass takes $O(n)$ time, and the stored run lengths use $O(n)$ extra space in both implementations.

## Takeaway

For a one-element edit, separate the length calculation from the choice of value. The run lengths tell you how much a successful edit gains. Comparing the two untouched neighbors tells you whether that gain is possible.
