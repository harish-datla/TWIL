# Linked Lists: Introduction

A linked list stores values in nodes connected by references. Unlike an array, its nodes need not occupy adjacent memory locations.

## Variants

- **Singly linked:** each node points to the next node.
- **Doubly linked:** each node points to both its next and previous neighbors.
- **Circular:** the final node links back to the first, or the first and last are linked in a doubly circular list.

A list commonly tracks a head and may also track a tail and length.

## Trade-offs

Finding the node at index i takes O(n), because traversal starts at the head. Inserting or deleting a node is O(1) when the required neighboring node or link is already known. Searching by value is O(n).

Lists avoid shifting an entire suffix when inserting near a known position, but use extra pointer storage and usually have worse cache locality than arrays. Use one when local insertion or deletion is common and node references are already available.
