# Shortest Paths

The shortest-path algorithm depends on edge weights, graph structure, and whether one or all source-destination pairs are needed.

| Situation | Algorithm | Typical time |
| --- | --- | --- |
| Unweighted, one source | BFS | O(V + E) |
| Nonnegative weights, one source | Dijkstra with heap | O((V + E) log V) |
| Negative edges, one source | Bellman-Ford | O(VE) |
| All pairs, small dense graph | Floyd-Warshall | O(V^3) |

Dijkstra's greedy finalization is not valid with negative edges. Bellman-Ford can report a reachable negative cycle, for which shortest distances may be undefined. Floyd-Warshall uses a V by V distance table and updates routes through each possible intermediate vertex.

Initialize source distance to zero and others to infinity. Guard additions involving infinity and watch for integer overflow. If only a path is needed, store predecessors as distances are improved.
