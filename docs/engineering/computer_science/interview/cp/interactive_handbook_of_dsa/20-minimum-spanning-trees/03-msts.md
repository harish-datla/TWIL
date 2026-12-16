# Minimum Spanning Trees

An MST is a spanning tree with minimum total weight. Different edge choices can produce different MSTs with the same total weight.

## Safe-edge intuition

The cut property says that a minimum-weight edge crossing a cut is safe to include in some MST; if it is uniquely lightest, it belongs to every MST. The cycle property says a uniquely heaviest edge on a cycle cannot belong to an MST.

Ties can make the MST non-unique. Distinct edge weights are sufficient for uniqueness, though uniqueness may also occur when some weights repeat.

## MST versus shortest paths

An MST minimizes the total weight of its selected edges. A shortest-path tree minimizes distances from one chosen source. An MST need not give shortest routes between pairs of vertices.

Both Prim and Kruskal build a minimum spanning tree by repeatedly selecting a safe edge while preserving connectivity and avoiding cycles.
