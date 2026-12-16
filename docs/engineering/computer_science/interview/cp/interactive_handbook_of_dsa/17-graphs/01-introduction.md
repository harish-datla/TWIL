# Graphs: Introduction

A graph consists of vertices (or nodes) and edges connecting pairs of vertices. It can model networks, dependencies, routes, and relationships.

## Graph model

An undirected edge connects two vertices symmetrically. A directed edge has a source and destination. Edges may also have weights such as distance, cost, or time. A graph can be disconnected, and a vertex can have no edges.

Use V for the number of vertices and E for the number of edges. Complexity is often expressed using both, such as O(V + E) for an adjacency-list traversal.

## Questions to ask

Is the graph directed? Are edges weighted? Can parallel edges or self-loops occur? Is it guaranteed to be connected? These assumptions affect representation and algorithm choice.

A tree is a connected acyclic undirected graph. A directed acyclic graph (DAG) is a directed graph with no directed cycle.
