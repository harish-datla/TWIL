# Path Finding

Path-finding algorithms determine whether a route exists and, when needed, recover a route from a start vertex to a destination.

## Choose by edge costs

- **Unweighted graph:** BFS finds a path with the fewest edges in O(V + E) using adjacency lists.
- **Nonnegative weighted graph:** Dijkstra finds a minimum-cost path.
- **Negative edge weights:** Bellman-Ford can handle them and detect reachable negative cycles.
- **DAG:** process vertices in topological order; even negative weights are allowed.

To reconstruct a path, record parent[v] when v is first reached or when its best distance improves. Starting at the destination, follow parents back to the source, then reverse the sequence.

Reachability alone can use DFS or BFS. A shortest path is defined by a cost measure, so do not use ordinary BFS for unequal edge weights.
