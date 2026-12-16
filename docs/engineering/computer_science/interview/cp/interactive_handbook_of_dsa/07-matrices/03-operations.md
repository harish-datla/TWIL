# Matrix Operations

Matrix algorithms often combine direct cell access with a traversal order that matches the problem's invariant.

## Common operations

| Operation | Cost |
| --- | --- |
| Read or write one cell | O(1) |
| Traverse every cell | O(RC) |
| Transpose | O(RC) time |
| Rotate a square matrix in place | O(N^2) time, O(1) extra space |
| Elementary multiplication | O(RKC) |

For a square matrix, transpose in place by swapping only entries above the main diagonal with their mirrored entries below it. A clockwise 90-degree rotation can be implemented as transpose followed by reversing each row.

## Grid movement

Check row and column bounds separately. A four-direction traversal commonly uses offsets (-1,0), (1,0), (0,-1), and (0,1). Mark a cell visited when it is added to a queue or stack so it is not scheduled repeatedly.

## Validate dimensions

The number of columns may be zero, rows may be empty, and a matrix may be rectangular. Do not use the row count as a column bound unless the matrix is known to be square.
