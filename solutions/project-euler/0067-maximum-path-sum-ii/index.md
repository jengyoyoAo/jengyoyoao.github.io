---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 67
title: "Maximum Path Sum II"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=67"
topic: "Dynamic programming"
summary: "Find the largest sum along a path from the top to the base of a 100-row triangle."
lead: "Find the largest sum along a path from the top to the base of a 100-row triangle."
permalink: "online-judge/project-euler/problem-67.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0067-maximum-path-sum-ii/solution.py"}, {"label": "C", "path": "solutions/project-euler/0067-maximum-path-sum-ii/solution.c"}]
---

## Key idea

A 100-row triangle has 99 choices along each path, giving $2^{99}$ possible paths. Keep just the best sum reaching each position in the current row.

## Input

The triangle has 100 rows. Row 100 contains 100 entries. The file begins with these lines.

```text
59
73 41
52 40 09
26 53 06 34
```

[Download input.txt](/solutions/project-euler/0067-maximum-path-sum-ii/input.txt) and save it beside the solution. Run either version from that directory.

```sh
python3 solution.py < input.txt
```

```sh
cc -std=c11 -O2 solution.c -o solution
./solution < input.txt
```

## Solution

{% solution solutions %}

Both programs print `7273`.

## Why it works

Two paths arriving at the same position have identical choices from there on. The smaller sum can never overtake the larger one along the same continuation. The maximum in the last row is therefore optimal.

## Complexity

With n rows, the triangle contains n(n + 1)/2 values. Processing each once takes $O(n^2)$ time and $O(n)$ working space.

## Takeaway

The row boundary is all the state we need. The same recurrence works for Problem 18 and scales to a triangle read from a file.
