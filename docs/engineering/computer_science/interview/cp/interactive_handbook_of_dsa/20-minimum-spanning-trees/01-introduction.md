# Minimum Spanning Trees: Introduction

A minimum spanning tree (MST) connects every vertex of a connected, undirected, weighted graph using the least possible total edge weight without creating cycles.

## Objective

A spanning tree includes all vertices and has exactly V - 1 edges. An MST minimizes the sum of those edge weights. Negative weights are allowed because the objective is a sum, not a path length constrained to be nonnegative.

Prim's and Kruskal's algorithms find an MST using different strategies. Both rely on safe edge-selection properties and are commonly combined with a priority queue or disjoint set union.

If the graph is disconnected, no spanning tree exists; running the corresponding process across all components produces a minimum spanning forest. Do not confuse an MST with a shortest-path tree: they optimize different objectives.
