# Trees: Introduction

A tree is a connected, acyclic graph. Rooted trees add a chosen root so every other node has a parent and lies below it.

## Structure

A tree with n nodes has n - 1 edges. Between any two nodes there is exactly one simple path. In a rooted tree, children are the nodes directly below a parent; a node may have zero or more children.

Trees model hierarchies such as file systems and syntax, as well as search indexes and decision processes. A binary tree limits each node to at most two children.

## Traversal

Depth-first traversals explore a subtree before returning. Breadth-first traversal visits nodes level by level using a queue. Visiting every node takes O(n) time; auxiliary space depends on shape and traversal.

## Reason about shape

Height controls the depth of recursive operations. A balanced tree may have height O(log n), while a chain-shaped tree has height O(n). Always state whether an operation's bound depends on height or on the number of nodes.
