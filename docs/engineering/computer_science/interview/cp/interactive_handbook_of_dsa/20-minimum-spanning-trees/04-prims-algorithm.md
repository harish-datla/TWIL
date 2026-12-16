# Prim's Algorithm

Prim's algorithm grows one tree by repeatedly adding the minimum-weight edge that connects the current tree to an unvisited vertex.

## Outline

Choose a start vertex. Put its outgoing edges into a min-priority queue. Repeatedly take the lightest edge leading to an unvisited vertex, add that vertex and edge, then add its outgoing candidate edges. Ignore stale queue entries whose destination is already visited.

With an adjacency list and binary heap, the lazy-edge form takes O(E log E), commonly written O(E log V) for simple graphs, and uses O(E) queue space. An indexed heap can keep O(V) candidate entries.

Prim requires an undirected weighted graph. On a disconnected graph, start again from each unvisited component to produce a minimum spanning forest. Negative edge weights are fine.
