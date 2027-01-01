---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 19
title: "Counting Sundays"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=19"
topic: "Calendar arithmetic"
summary: "Count months that began on Sunday from 1901 through 2000 inclusive."
lead: "Count months that began on Sunday from 1901 through 2000 inclusive."
permalink: "online-judge/project-euler/problem-19.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0019-counting-sundays/solution.py"}, {"label": "C", "path": "solutions/project-euler/0019-counting-sundays/solution.c"}]
---

## Key idea

Track the weekday of the first day of each month. January 1, 1900 was Monday, so after 365 days January 1, 1901 was Tuesday.

## Solution

{% solution solutions %}

Both programs print `171`.

## Why it works

Adding the month length modulo $7$ advances to the next first day. February gains a day in years divisible by four, except century years unless divisible by 400. This includes 2000.

## Complexity

$O(y)$ time for y years and $O(1)$ extra space.

## Takeaway

Count a month before advancing its weekday so the interval includes exactly the requested months.
