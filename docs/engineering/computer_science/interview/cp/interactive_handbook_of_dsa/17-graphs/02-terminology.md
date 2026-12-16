# Graph Terminology

Graph terms describe connectivity, edge direction, and local structure.

## Basic terms

- **Adjacent:** two vertices connected by an edge.
- **Degree:** number of incident edges; directed graphs distinguish indegree and outdegree.
- **Path:** sequence of connected vertices; a simple path repeats no vertex.
- **Cycle:** a path that returns to its start under the relevant edge rules.
- **Connected component:** a maximal connected region in an undirected graph.
- **Reachable:** a vertex can be reached from a start by following edge directions.

A **self-loop** connects a vertex to itself. **Parallel edges** share endpoints. A **simple graph** has neither self-loops nor parallel edges.

In a directed graph, weak connectivity ignores edge directions; strong connectivity requires directed reachability both ways between every pair in a component.
