# Tree Implementation

A pointer-based binary tree node stores a value and references to its left and right children.

## Node representation

    Node:
        value
        left
        right

A missing child is represented by null or an optional reference. Recursive algorithms should test for null before reading a node's value or children.

## Pointer tree or array

Pointer nodes work for sparse or irregular shapes and allow local links. An array representation is compact for complete trees, such as binary heaps, but can waste space for a sparse shape because child positions are determined by index formulas.

## Implementation checks

- Build every node with both child links initialized.
- Avoid accidentally sharing a child between parents unless the structure is a DAG rather than a tree.
- Keep a root reference so the full structure remains reachable.
- For iterative traversals, store the node and any traversal state needed to resume.

Ownership and memory cleanup rules depend on the language.
