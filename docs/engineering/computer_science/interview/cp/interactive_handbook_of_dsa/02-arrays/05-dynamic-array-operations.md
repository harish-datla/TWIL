# Dynamic Array Operations

Dynamic-array operation costs depend on whether the operation changes only a value, shifts elements, or changes the backing capacity.

## Operation table

| Operation | Typical cost |
| --- | --- |
| Get or set at index | O(1) |
| Append | O(1) amortized, O(n) on a resize |
| Pop from the end | O(1) |
| Insert or remove at index i | O(n - i), hence O(n) worst case |
| Search by value | O(n) |
| Clear | O(n) if elements must be released |

Appending may reallocate the buffer; middle operations shift elements to preserve order. A pop usually changes only the logical length, though a particular library may also shrink storage.

## Safe patterns

To remove an item at i while preserving order, shift positions i + 1 through n - 1 one place left. If order does not matter, replace A[i] with the last element and pop; this makes removal O(1) after the index is known.

Check both the logical length and the library's invalidation rules. Capacity is not permission to read beyond the current length. Choose the operation based on whether stable order is part of the problem's requirements.
