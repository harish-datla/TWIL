# 42. Shortest path using BFS

## Problem

Given an unweighted graph and two vertices, return the minimum number of edges in a path from the start vertex to the destination. Return `-1` if no path exists. Edges are treated as undirected for these examples.

## Test cases

- Edges `[(0,1),(1,2),(0,3),(3,2)]`, start `0`, destination `2` → `2`
- Edges `[(0,1)]`, start `0`, destination `0` → `0`
- Edges `[(0,1),(2,3)]`, start `0`, destination `3` → `-1`

## Source

Reported interview prompt; unweighted, undirected graph semantics are made explicit for these examples.
