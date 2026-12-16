# Static Array Operations

A static array has a fixed capacity after creation. Its basic costs follow from direct indexing and the work needed to shift a contiguous sequence.

## Operation costs

| Operation | Cost | Reason |
| --- | --- | --- |
| Read or update A[i] | O(1) | Compute the address directly |
| Traverse all elements | O(n) | Visit each position |
| Search an unsorted array | O(n) | The target may be last or absent |
| Insert or delete at the end | O(1) | If capacity and API permit |
| Insert or delete at index i | O(n) | Shift up to n - i elements |

At the front, insertion shifts every existing element. At the end, no shift is required, but a fixed array must still have a free slot.

## Example: insert at index i

    for j from n down to i + 1:
        A[j] = A[j - 1]
    A[i] = value
    n = n + 1

The loop runs n - i times. The operation is O(n) in the worst case and uses O(1) extra space when shifting in place.

## Common mistakes

Do not count only the assignment of the new value and ignore shifts. Also distinguish array capacity from its current logical length, and validate that the requested index is in range.
