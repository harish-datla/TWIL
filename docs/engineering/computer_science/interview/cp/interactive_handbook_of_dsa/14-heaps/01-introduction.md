# Heaps: Introduction

A binary heap is a complete binary tree that satisfies a local priority ordering. It is commonly used to implement a priority queue.

## Heap property

In a min-heap, each parent key is no greater than its children; the root is a minimum. In a max-heap, each parent is no smaller than its children; the root is a maximum.

The heap property does not sort every pair of nodes. It guarantees only parent-child order, so finding an arbitrary value can still take O(n).

## Why complete shape matters

A complete tree has height O(log n) and can be stored compactly in an array. Insert and remove-root operations restore the heap property by moving one value along a root-to-leaf path, taking O(log n).

Heaps are useful for schedulers, event simulation, graph algorithms, and repeatedly selecting the next highest- or lowest-priority item.
