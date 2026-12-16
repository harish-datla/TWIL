# Cycle Detection

Cycle detection depends on whether edges are directed and on what the application counts as a cycle.

## Undirected graphs

During DFS, an edge to an already visited vertex indicates a cycle when that vertex is not the current node's parent. With parallel edges, track edge identities or account for the second edge separately. Disjoint set union can also detect a cycle while processing an undirected edge list: an edge whose endpoints already share a set closes a cycle.

## Directed graphs

Use DFS colors: white means unseen, gray means on the current recursion path, and black means fully processed. An edge to gray is a back edge and proves a directed cycle. Alternatively, Kahn's topological algorithm detects a cycle if it cannot remove every vertex.

A self-loop is a cycle. In DFS implementations, mark a vertex before exploring its neighbors, and distinguish an edge to a parent from an edge to another visited vertex.
