# Queue Operations

Queue operations add at the rear and remove from the front. A suitable implementation avoids shifting the entire sequence.

## Cost model

| Operation | Typical cost |
| --- | --- |
| Enqueue | O(1) amortized |
| Dequeue | O(1) |
| Front | O(1) |
| Search | O(n) |

A circular buffer wraps indices to the start of its array. A linked queue keeps front and rear node references. Both can provide constant-time enqueue and dequeue.

## Breadth-first search

Mark a node discovered when it is enqueued, then process the queue until empty. Marking on enqueue prevents the same node from being added repeatedly through different neighbors. In an adjacency-list graph, BFS takes O(V + E) time and O(V) auxiliary space.

## Empty and full cases

For a fixed-capacity queue, decide how to report overflow. For dequeue or front on an empty queue, return an optional value or signal an error. If a circular buffer uses equal head and tail indices for empty, it needs another way to distinguish a full buffer.
