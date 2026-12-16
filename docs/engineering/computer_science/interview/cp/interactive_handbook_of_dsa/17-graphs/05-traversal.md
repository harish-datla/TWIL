# Graph Traversal

Breadth-first search (BFS) and depth-first search (DFS) systematically visit vertices reachable from a start.

## BFS and DFS

BFS uses a queue and explores by distance in number of edges. DFS uses recursion or an explicit stack and explores one branch before backtracking. Both take O(V + E) time with adjacency lists and O(V) auxiliary storage, including visited state.

Mark a vertex visited when it is enqueued or pushed, not only when it is removed. This prevents repeated scheduling in graphs with cycles.

## Reachability and components

A traversal from one start visits only its reachable component. To process every vertex, loop over all vertices and start a traversal from each unvisited one. This finds connected components in undirected graphs; directed component definitions require more care.

BFS gives shortest paths in an unweighted graph when predecessor links are recorded. DFS is useful for component exploration, cycle detection, and traversal ordering.
