# Queues: Introduction

A queue is a first-in, first-out (FIFO) structure: the oldest item is removed first.

## Core operations

- **enqueue(x):** add x at the rear.
- **dequeue():** remove and return the front item.
- **front/peek():** inspect the next item without removing it.
- **isEmpty():** test whether items are waiting.

A queue supports O(1) operations when its implementation tracks the front and rear appropriately. Removing index zero from a plain array may instead shift all remaining elements and cost O(n).

## Where queues appear

Queues model waiting lines, breadth-first search, task scheduling, and message processing. In breadth-first search, enqueue each newly discovered vertex so vertices are explored in increasing distance from the start.

## FIFO invariant

Items leave in the same order they entered. If the oldest item is at the front, all newer items must remain behind it. When the queue becomes empty, reset or update both boundary indices according to the chosen representation.
