# Dynamic Arrays

A dynamic array combines indexed access with a resizable contiguous buffer. It stores a logical length and a separate capacity.

## Growth

When the buffer is full, the implementation allocates a larger buffer, copies the elements, and releases the old storage. Growing by a fixed number of slots can make many appends quadratic. Growing geometrically, commonly by a factor such as two, keeps total copying linear over a long append sequence.

The geometric factor is an implementation choice. A larger factor reduces resize frequency but can leave more unused memory. Some implementations also shrink; shrinking too aggressively can cause repeated grow-shrink cycles, so they use a lower threshold than the growth threshold.

## Costs

- Read or write by index: O(1).
- Append: O(1) amortized; O(n) for the append that resizes.
- Insert or delete in the middle: O(n) due to shifting.
- Search: O(n) unless the contents have additional structure.

## Practical details

A resize may temporarily require both old and new buffers in memory. References or pointers into the buffer can become invalid after growth in languages that expose them. Dynamic arrays are a good default for ordered sequences with frequent indexing and end-appends.
