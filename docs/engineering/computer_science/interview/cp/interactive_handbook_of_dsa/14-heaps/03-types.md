# Heap Types

Heap variants trade implementation complexity, memory, and operation costs for different workloads.

## Common types

- **Binary min-heap / max-heap:** simple array-backed priority queues with O(log n) insertion and remove-root.
- **D-ary heap:** each node has up to d children. A larger d shortens the height but makes sift-down inspect more children.
- **Indexed priority queue:** associates external items with heap positions so priorities can be changed efficiently.
- **Fibonacci heap:** a pointer-rich structure with strong amortized decrease-key bounds, often more complex and with larger constants.

A min-heap and max-heap differ only in their comparison rule. Some libraries let the caller supply a comparator to order arbitrary records.

Choose the simplest heap whose operations match the use case. If only the best item is repeatedly needed, a binary heap is usually a practical default.
