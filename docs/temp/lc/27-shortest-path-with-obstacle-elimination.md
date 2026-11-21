# 27. Shortest path in a grid with obstacle elimination

## Problem

Given a binary grid, start at the top-left and reach the bottom-right using the fewest moves between orthogonally adjacent cells. A `1` is an obstacle; at most `k` obstacles may be removed along the route. Return the minimum move count, or `-1` if no route is possible.

## Test cases

- `grid = [[0,0,0],[1,1,0],[0,0,0],[0,1,1],[0,0,0]], k = 1` → `6`
- `grid = [[0,1,1],[1,1,1],[1,0,0]], k = 1` → `-1`
- `grid = [[0]], k = 0` → `0`

## Source

[LeetCode 1293: Shortest Path in a Grid with Obstacles Elimination](https://leetcode.com/problems/shortest-path-in-a-grid-with-obstacles-elimination/description/)
