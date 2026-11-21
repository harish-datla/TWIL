# 25. Nearest cell containing one

## Problem

Given a binary grid and a starting cell, return the minimum number of orthogonal moves required to reach a cell containing `1`. The starting cell is at distance zero. Return `-1` if no such cell is reachable.

## Test cases

- `grid = [[0,0,1],[0,0,0]], start = [0,0]` → `2`
- `grid = [[1]], start = [0,0]` → `0`
- `grid = [[0,0],[0,0]], start = [1,1]` → `-1`

## Source

Reported interview prompt; orthogonal movement is assumed for these examples.
