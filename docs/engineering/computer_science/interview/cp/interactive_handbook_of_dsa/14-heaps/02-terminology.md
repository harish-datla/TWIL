# Heap Terminology

A heap combines a complete-tree shape with a parent-child priority invariant.

## Terms

- **Root:** the minimum in a min-heap or maximum in a max-heap.
- **Heap size:** number of active elements.
- **Capacity:** allocated array slots, which may exceed heap size.
- **Sift up:** move a new or changed key toward the root while it violates the parent rule.
- **Sift down:** move a root or changed key toward a leaf to restore order.
- **Heapify:** build a heap from a collection.

For zero-based array indices, parent(i) = floor((i - 1) / 2) for i > 0, left(i) = 2i + 1, and right(i) = 2i + 2.

Do not confuse heap size with array capacity, and do not assume the backing array is globally sorted.
