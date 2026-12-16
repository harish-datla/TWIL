# Queue Implementation

A circular buffer implements a queue in a fixed or resizable array without shifting elements after each dequeue.

## Circular-buffer state

Track an array, a head index, and a size. The rear insertion index is (head + size) modulo capacity. To enqueue, write there and increase size. To dequeue, read at head, advance head modulo capacity, and decrease size.

The size distinguishes empty from full even when the head and rear positions coincide. With fixed capacity, check for overflow before writing. With resizing, copy elements in queue order into a new array and reset head to zero.

## Linked alternative

A linked queue tracks front and rear nodes. Enqueue links after rear; dequeue advances front. When removing the last node, set rear to null too.

## Invariants

- Size remains between zero and capacity.
- Dequeue returns the oldest remaining item.
- Empty state is represented consistently.
- Every enqueue adds one item and every successful dequeue removes one.
