# Amortized Analysis of Dynamic Arrays

A dynamic array's append operation is occasionally linear, but geometric growth makes any long sequence of appends linear in total.

## Aggregate proof for doubling

Start with capacity 1 and double it when full. Across n appends, a resize copies arrays of sizes 1, 2, 4, 8, and so on. If the last copied size is below n, then

    1 + 2 + 4 + ... + n/2 < n

Thus fewer than n elements are copied overall, in addition to the n writes for the new values. Total cost is O(n), giving O(1) amortized cost per append.

The exact constants depend on the initial capacity and growth factor; the asymptotic bound does not.

## Potential intuition

A simple potential can be proportional to the number of elements beyond half-full. Cheap appends build potential. When the array grows and copies elements, the accumulated potential pays for much of that work.

## What the result does not say

It does not remove resize latency from an individual operation, bound memory usage to exactly n slots, or imply that every implementation doubles capacity. It guarantees total work over an arbitrary sequence under geometric growth.
