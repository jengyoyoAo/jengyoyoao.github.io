---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 11
title: "Largest Product in a Grid"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=11"
topic: "Grid traversal"
summary: "Find the largest product of four adjacent entries in a straight line."
lead: "Find the largest product of four adjacent entries in a straight line."
permalink: "online-judge/project-euler/problem-11.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0011-largest-product-in-a-grid/solution.py"}, {"label": "C", "path": "solutions/project-euler/0011-largest-product-in-a-grid/solution.c"}]
---

## Key idea

From each cell, try right, down, down-right and down-left. For example, the diagonal 89, 94, 97, 87 runs down and left.

## Input

The grid has 20 rows of 20 decimal integers. Leading zeros are padding. The file begins with these lines.

```text
08 02 22 97 38 15 00 40 00 75 04 05 07 78 52 12 50 77 91 08
49 49 99 40 17 81 18 57 60 87 17 40 98 43 69 48 04 56 62 00
```

[Download input.txt](/solutions/project-euler/0011-largest-product-in-a-grid/input.txt) and save it beside the solution. Run either version from that directory.

```sh
python3 solution.py < input.txt
```

```sh
cc -std=c11 -O2 solution.c -o solution
./solution < input.txt
```

## Solution

{% solution solutions %}

Both programs print `70600674`.

## Why it works

Reversing a segment keeps its product, so four directions cover all eight orientations. If both endpoints lie inside the grid, the two intermediate cells do too.

## Complexity

For a grid with R rows and C columns, checking four fixed directions takes $O(RC)$ time. The grid occupies $O(RC)$ space.

## Takeaway

Checking the last cell before multiplying also prevents Python from wrapping a negative column index to the opposite edge.
