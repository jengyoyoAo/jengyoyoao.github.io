---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 1791
title: Find Center of Star Graph
date: "2026-12-31"
daily: "2026-12-31"
difficulty: easy
topic: Graph theory
summary: Find the shared endpoint of the first two edges in constant time.
lead: Given the edges of an undirected star graph, find the node connected to every other node.
problem_url: https://leetcode.com/problems/find-center-of-star-graph/
permalink: online-judge/leetcode/problem-1791.html
solutions:
  - label: Python
    path: solutions/leetcode/1791-find-center-of-star-graph/solution.py
  - label: C
    path: solutions/leetcode/1791-find-center-of-star-graph/solution.c
---

## Key idea

The first edge gives us two candidates for the center. Call its first endpoint `p`. If `p` appears at either end of the second edge, return it. Otherwise, return the other endpoint of the first edge.

## Solution

{% solution solutions %}

## Example

For `[[1, 2], [2, 3], [4, 2]]`, the first candidate is `1`. It never appears in `[2, 3]`, so we return `2` without reading the third edge.

## Why it works

Every edge touches the center, and each leaf belongs to exactly one edge. Two distinct edges therefore share exactly one endpoint, the center. The graph has at least three nodes, so there are always two edges to compare.

## Complexity

- **Time** is $O(1)$ because both implementations make at most two endpoint comparisons.
- **Extra space** is $O(1)$ because they store only one candidate.

## Takeaway

Counting degrees would require visiting every edge. The star guarantee lets us stop as soon as we see a node twice.
