---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 18
title: "Maximum Path Sum I"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=18"
topic: "Dynamic programming"
summary: "Find the largest sum along a path from the top to the base of a 15-row triangle."
lead: "Find the largest sum along a path from the top to the base of a 15-row triangle."
permalink: "online-judge/project-euler/problem-18.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0018-maximum-path-sum-i/solution.py"}, {"label": "C", "path": "solutions/project-euler/0018-maximum-path-sum-i/solution.c"}]
---

## Key idea

Read one row at a time. For each entry, add the larger of the two sums that can reach it from above. At the edges there is only one parent.

## Input

The triangle has 15 rows. Each row adds one entry. The file begins with these lines.

```text
75
95 64
17 47 82
18 35 87 10
```

[Download input.txt](/solutions/project-euler/0018-maximum-path-sum-i/input.txt) and save it beside the solution. Run either version from that directory.

```sh
python3 solution.py < input.txt
```

```sh
cc -std=c11 -O2 solution.c -o solution
./solution < input.txt
```

## Solution

{% solution solutions %}

Both programs print `1074`.

## Why it works

Two paths arriving at the same position have identical choices from there on. The smaller sum can never overtake the larger one along the same continuation. The maximum in the last row is therefore optimal.

## Complexity

With n rows, the triangle contains n(n + 1)/2 values. Processing each once takes $O(n^2)$ time and $O(n)$ working space.

## Takeaway

A locally larger child can lead to a worse total. Compare paths when they meet at the same position.
