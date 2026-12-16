# Collision Resolution

A collision occurs when distinct keys map to the same bucket. Collision resolution lets both keys remain available for lookup.

## Separate chaining

Each bucket stores a collection of entries, often a linked list or small dynamic array. Insert adds to that collection; lookup scans it. With a well-distributed hash and a controlled load factor, expected bucket work stays small. Worst case is O(n).

## Open addressing

All entries live in the bucket array. When a bucket is occupied, the table probes other positions:

- **Linear probing:** inspect successive buckets. It is cache-friendly but can create primary clusters.
- **Quadratic probing:** use increasing quadratic offsets to reduce primary clustering; table size and probe rules must ensure empty slots can be reached.
- **Double hashing:** use a second hash to choose the probe step.

Deletion in an open-addressed table usually leaves a tombstone. Marking the slot simply empty could make a later lookup stop too early and miss a key farther along the probe sequence.

## Load and resizing

As a table fills, probes or chains grow. Resizing and reinserting entries restores room, but a resize itself costs O(n).
