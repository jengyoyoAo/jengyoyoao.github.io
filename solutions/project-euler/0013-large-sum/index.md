---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 13
title: "Large Sum"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=13"
topic: "Decimal arithmetic"
summary: "Find the first ten digits of the sum of one hundred 50-digit integers."
lead: "Find the first ten digits of the sum of one hundred 50-digit integers."
permalink: "online-judge/project-euler/problem-13.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0013-large-sum/solution.py"}, {"label": "C", "path": "solutions/project-euler/0013-large-sum/solution.c"}]
---

## Key idea

Python can add the integers directly. In C, accumulate one total per decimal column, then carry from right to left.

## Input

Each of the 100 lines holds a 50-digit integer. The file begins with these lines.

```text
37107287533902102798797998220837590246510135740250
46376937677490009712648124896970078050417018260538
```

[Download input.txt](/solutions/project-euler/0013-large-sum/input.txt) and save it beside the solution. Run either version from that directory.

```sh
python3 solution.py < input.txt
```

```sh
cc -std=c11 -O2 solution.c -o solution
./solution < input.txt
```

## Solution

{% solution solutions %}

Both programs print `5537376230`.

## Why it works

A carry replaces ten units in one column with one unit in the next. The sum is less than $100 \times 10^{50}$, so two extra columns suffice.

## Complexity

For n rows of width w, C performs $O(nw)$ column additions and stores w columns plus carry digits. Python keeps a running arbitrary-precision sum and parses one line at a time.

## Takeaway

A carry from the low digits can affect the leading digits. Propagate all carries before taking the prefix.
