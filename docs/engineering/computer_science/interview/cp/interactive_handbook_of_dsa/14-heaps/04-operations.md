# Heap Operations

A binary heap restores its shape by moving one element along a path whose length is logarithmic in the number of elements.

## Cost table

| Operation | Binary heap cost |
| --- | --- |
| Peek root | O(1) |
| Insert | O(log n) |
| Remove root | O(log n) |
| Build from n values | O(n) with bottom-up heapify |
| Search arbitrary value | O(n) |
| Change priority | O(log n) if its position is known |

To insert, append the value and sift it up. To remove the root, move the last value to the root, shrink the active size, then sift it down.

Bottom-up heap construction is O(n), not O(n log n): most nodes are near the leaves and move only a short distance. A repeated-insert build is O(n log n).
