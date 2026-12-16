# Stack Implementation

A stack can be implemented with a dynamic array or a linked list. Both expose the same LIFO interface.

## Dynamic-array version

Store items from index zero upward and track size. Push writes at index size and increments it; pop decrements size and returns the new last item. The array grows when full, so push is O(1) amortized and may be O(n) for a resize.

## Linked-list version

Use the head as the top. Push inserts a new node at the head; pop removes the head. Both operations take O(1), with one node allocation per pushed item.

## Invariants and errors

- The size is never negative.
- If size is zero, no top element exists.
- The stored elements occupy exactly the active range.
- Pop updates the structure before returning the removed item.

A fixed-capacity stack must report overflow when full. A resizable stack should still consider maximum memory limits. Keep the public API small so callers cannot bypass the stack's invariants.
