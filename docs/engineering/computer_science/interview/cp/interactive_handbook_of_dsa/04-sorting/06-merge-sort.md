# Merge Sort

Merge sort divides a sequence into halves, sorts each half, and merges the sorted halves. Merging is linear in the combined length.

## Merge step

Given sorted ranges left and right, repeatedly copy the smaller front element into the output. When one range is exhausted, copy the remainder of the other. Choose from the left range first on equal keys to preserve stability.

The recurrence is T(n) = 2T(n/2) + O(n), which gives O(n log n) time in the best, average, and worst cases.

## Properties

- Stable when equal-key ties are merged from the left first.
- Typical array implementation needs O(n) auxiliary storage.
- Recursive call stack uses O(log n) depth.
- Linked-list variants can merge with little extra node storage.

Merge sort gives predictable performance and is useful when stability matters. Its extra array storage can be a drawback when memory is constrained.
