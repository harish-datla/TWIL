# Heap Implementation

An array is a natural representation for a complete binary heap because parent and child positions are computed from indices.

## Sift up

    i = size - 1
    while i > 0:
        p = (i - 1) // 2
        if heap[p] has higher priority than heap[i]: stop
        swap heap[p], heap[i]
        i = p

For a min-heap, 'higher priority' means a smaller key. Sift-down chooses the higher-priority child and swaps while that child should precede the current node.

## Preserve invariants

Only indices below size belong to the heap. After removing the root, decrement size before sifting down. Handle zero and one-element heaps explicitly, and ensure the comparator consistently orders equal priorities.

If clients need decrease-key or arbitrary removal, store an index map and update it on every swap.
