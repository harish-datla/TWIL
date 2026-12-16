# Graph Implementations

Graph representation determines the memory cost and the cost of finding neighbors or checking whether an edge exists.

| Representation | Space | Useful operations |
| --- | --- | --- |
| Adjacency list | O(V + E) | Iterate neighbors in O(degree(v)) |
| Adjacency matrix | O(V^2) | Check an edge in O(1), scan neighbors in O(V) |
| Edge list | O(E) | Iterate all edges; edge lookup may take O(E) |

For an undirected adjacency list, store each edge at both endpoints. This counts each edge twice in the lists but keeps neighbor traversal direct. A weighted list stores pairs such as (neighbor, weight).

Use adjacency lists for sparse graphs and matrices for dense graphs or frequent edge-existence checks. Include isolated vertices in the representation even if they have no edges.
