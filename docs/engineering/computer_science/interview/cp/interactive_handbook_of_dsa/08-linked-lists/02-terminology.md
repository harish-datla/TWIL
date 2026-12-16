# Linked List Terminology

A linked list's links and boundary nodes determine how traversal and updates work.

## Nodes and boundaries

A **node** stores a value and one or more links. The **head** is the first node; the **tail** is the last. In a singly linked list, the tail's next link is null. In a circular list, it refers back to an earlier node, often the head.

A **sentinel** or dummy node is a boundary node that simplifies insertions and removals at the head or tail. It may not contain a user value. The **length** is the number of data nodes.

## Singly and doubly linked

In a singly linked list, a node only identifies its successor. Removing a node generally requires access to its predecessor. In a doubly linked list, previous and next links allow local removal when the node itself is known, but both links must be updated consistently.

## Edge cases

Empty and one-node lists have special boundary behavior. For a one-node list, head and tail refer to the same node. Update both when removing it, and avoid leaving a stale link in a circular list.
