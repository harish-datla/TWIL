# Quick Sort

Quick sort partitions values around a pivot, then sorts the partitions recursively. A good partition is reasonably balanced; repeated highly unbalanced partitions cause poor performance.

## Partition and recurse

Choose a pivot, rearrange elements so smaller keys are on one side and larger keys on the other, then recurse on the regions. Partition schemes differ in whether the pivot is placed in its final position and in how equal keys are handled.

Randomized pivots or a median-of-three rule reduce the chance of consistently bad splits. Three-way partitioning is useful when many keys equal the pivot.

## Complexity and properties

- Average time: O(n log n).
- Worst-case time: O(n^2), such as repeatedly choosing an extreme pivot.
- Partitioning is in-place in common implementations.
- Recursion stack: O(log n) average, O(n) worst case.
- Usually unstable.

A good implementation bounds recursion depth, for example by recursing on the smaller side and iterating over the larger one. Quick sort is often fast in practice because partitioning has good locality, but its worst-case guarantee is weaker than merge sort's.
