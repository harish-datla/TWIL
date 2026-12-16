# Topological Sorting

A topological ordering of a directed acyclic graph places every vertex before all of its outgoing neighbors.

## Kahn's algorithm

Compute every vertex's indegree, enqueue all zero-indegree vertices, then repeatedly remove one and decrement the indegree of its outgoing neighbors. Enqueue a neighbor when its indegree becomes zero.

The algorithm takes O(V + E) time with adjacency lists. If fewer than V vertices are emitted, the graph contains a directed cycle and has no topological ordering.

## DFS alternative

Run DFS and add each vertex after all descendants have been explored. Reverse the finishing order to obtain a topological ordering. A three-color DFS can detect a back edge and reject cyclic input.

A DAG can have many valid orders. A topological order is not necessarily unique; it depends on which currently available vertex is selected next.
