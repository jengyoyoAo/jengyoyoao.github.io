---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 15
title: "Lattice Paths"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=15"
topic: "Combinations"
summary: "Count the routes across a 20 by 20 grid using only right and down moves."
lead: "Count the routes across a 20 by 20 grid using only right and down moves."
permalink: "online-judge/project-euler/problem-15.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0015-lattice-paths/solution.py"}, {"label": "C", "path": "solutions/project-euler/0015-lattice-paths/solution.c"}]
---

## Key idea

Choose which 20 of the 40 steps go right. The remaining positions must go down.

## Solution

{% solution solutions %}

Both programs print `137846528820`.

## Why it works

Each choice specifies exactly one route. The C loop builds the binomial coefficient one factor at a time. After step k the value is the number of ways to choose k positions from $20 + k$.

## Complexity

For side n the recurrence uses $O(n)$ arithmetic operations and a constant number of variables. The result itself grows with n.

## Takeaway

Counting positions avoids enumerating paths and keeps intermediate products smaller than factorials.
