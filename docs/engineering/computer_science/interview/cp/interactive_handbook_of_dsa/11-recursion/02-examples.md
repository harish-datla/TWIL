# Recursion Examples

Recursion is natural when a problem contains smaller copies of itself, such as tree traversal or divide-and-conquer.

## Sum a prefix

    sum(n):
        if n == 0: return 0
        return n + sum(n - 1)

This has n + 1 calls, O(n) time, and O(n) call-stack space.

## Binary search

A recursive binary search compares the midpoint and recurses only into the half that can contain the target. It makes O(log n) calls and uses O(log n) stack space; the iterative form uses O(1) extra space.

## Tree traversal

To visit a binary tree in preorder: process the node, traverse its left child, then its right child. The recursion follows the tree shape. Visiting all N nodes takes O(N) time and O(h) stack space, where h is tree height.

A recursive definition should match a useful invariant. If a problem can reach deep inputs, check whether an iterative version is safer.
