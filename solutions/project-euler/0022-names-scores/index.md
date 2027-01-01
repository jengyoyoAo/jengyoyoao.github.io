---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 22
title: "Names Scores"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=22"
topic: "Sorting"
summary: "Sort the names alphabetically and sum their position-weighted letter scores."
lead: "Sort the names alphabetically and sum their position-weighted letter scores."
permalink: "online-judge/project-euler/problem-22.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0022-names-scores/solution.py"}, {"label": "C", "path": "solutions/project-euler/0022-names-scores/solution.c"}]
---

## Key idea

Read the names into a list, sort it, and count positions starting at 1. Each letter contributes its distance from A plus one.

## Input

The 5,163 names are stored one per line, without quotes or commas. The file begins with these lines.

```text
MARY
PATRICIA
LINDA
BARBARA
```

[Download input.txt](/solutions/project-euler/0022-names-scores/input.txt) and save it beside the solution. Run either version from that directory.

```sh
python3 solution.py < input.txt
```

```sh
cc -std=c11 -O2 solution.c -o solution
./solution < input.txt
```

## Solution

{% solution solutions %}

Both programs print `871198282`.

## Why it works

COLIN contributes $3 + 15 + 12 + 9 + 14$ = 53 points before weighting. At position 938 its score is 49,714. Each name receives exactly one position.

## Complexity

For n names of maximum length k, a comparison sort using $O(n \log n)$ comparisons takes $O(kn \log n)$ time. Storing the names takes $O(kn)$ space.

## Takeaway

Sort once before assigning positions. A running position avoids repeated searches for a name.
