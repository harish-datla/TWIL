# Graph Taxonomy

Classifying a graph by direction, weights, density, and structure helps select the right algorithm.

## Common categories

- **Directed / undirected:** edges have one-way or symmetric meaning.
- **Weighted / unweighted:** edges carry costs, or all edges are treated equally.
- **Sparse / dense:** E is small relative to V^2, or approaches the maximum possible edge count.
- **Connected / disconnected:** every pair is connected by a path, or not.
- **Cyclic / acyclic:** a cycle exists, or none exists.
- **DAG:** directed and acyclic.
- **Bipartite:** vertices can be split into two sets so every edge crosses the split.

For a simple undirected graph, the maximum number of edges is V(V - 1)/2. For a simple directed graph without loops, it is V(V - 1).

State the graph family as an assumption. For example, topological sorting requires a DAG, while Dijkstra's algorithm requires nonnegative edge weights.
