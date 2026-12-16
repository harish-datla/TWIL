# Linked List Operations

Linked-list operation costs depend on whether the needed node or predecessor is already known.

## Typical costs

| Operation | Singly linked list |
| --- | --- |
| Read the head | O(1) |
| Search for a value | O(n) |
| Get index i | O(n) |
| Insert at head | O(1) |
| Insert after a known node | O(1) |
| Delete after a known predecessor | O(1) |
| Append with a tail pointer | O(1) |

Without a tail pointer, appending to a singly linked list takes O(n). Deleting a given node in a singly linked list is not generally O(1) unless its predecessor is also known; copying the next value is only a special-case trick and fails at the tail.

## Link update order

For insertion after node p, connect the new node to p's former successor, then connect p to the new node. For deletion, connect the predecessor directly to the removed node's successor before releasing the removed node.

## Safety

Keep head, tail, and length in sync. Save a node's next link before freeing it if traversal will continue, and handle the empty and single-node cases explicitly.
