# Deques

A deque (double-ended queue) allows insertion and removal at both the front and the rear.

## Operations

A typical deque supports push-front, push-back, pop-front, pop-back, and front/back inspection in O(1) time. A circular buffer or doubly linked list can provide these operations efficiently.

## Monotonic deque example

To find the maximum of every window of width k, keep indices in decreasing value order. Before adding index i, remove smaller or equal values from the back; remove indices from the front that have left the window. The front is the current maximum.

Each index enters and leaves the deque at most once, so the full scan takes O(n) time and O(k) space.

## Distinguish the interface

A deque is more flexible than a queue, but using both ends without a reason can obscure the intended ordering. A priority queue is different: it removes the highest- or lowest-priority item, not necessarily the oldest item.
