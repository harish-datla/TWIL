# Kruskal's Algorithm

Kruskal's algorithm considers edges from lightest to heaviest and accepts an edge only when it joins two different components.

## Outline

Sort all edges by weight. Start with each vertex in its own disjoint set. For each edge (u, v), add it to the forest if find(u) differs from find(v), then union the sets. Stop after V - 1 accepted edges for a connected graph.

Sorting takes O(E log E). Union-find operations add O(E alpha(V)) amortized time, so sorting dominates. The selected edges form a minimum spanning tree by the cut and cycle properties.

Kruskal naturally returns a minimum spanning forest on a disconnected graph. Ignore self-loops; parallel edges are allowed. Stable tie-breaking is not required for the total weight, though it can make a particular result deterministic.
