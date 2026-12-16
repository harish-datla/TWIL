# Binary Search Trees: Introduction

A binary search tree (BST) stores keys so that ordered search can follow one branch at each node.

## Ordering invariant

For a strict-key BST, every key in the left subtree is less than the node's key, and every key in the right subtree is greater. The invariant applies to whole subtrees, not only immediate children.

Search, insertion, and deletion take O(h), where h is tree height. A balanced tree has h = O(log n); an ordinary unbalanced BST can become a chain with h = O(n).

## Why use a BST?

A BST supports ordered operations such as finding a minimum, predecessor, successor, or all keys in a range. Inorder traversal returns keys in sorted order.

If predictable logarithmic bounds are required under arbitrary insertion orders, use a self-balancing BST such as a red-black or AVL tree, or consider a sorted array when updates are infrequent.
