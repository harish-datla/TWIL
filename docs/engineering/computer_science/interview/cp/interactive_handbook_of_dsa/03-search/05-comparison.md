# Search Comparison

Choose a search strategy based on the collection's ordering, access pattern, and number of queries.

| Method | Precondition | Search time | Extra space | Good fit |
| --- | --- | --- | --- | --- |
| Linear search | None | O(n) worst case | O(1) | Small or changing unsorted data |
| Binary search | Sorted, efficient indexing | O(log n) | O(1) iterative | Many queries on sorted array |
| Hash lookup | Hashable keys and a map | O(1) expected, O(n) worst case | O(n) storage | Repeated exact-key lookup |
| Tree search | Ordered balanced tree | O(log n) | O(n) storage | Lookup plus ordered traversal |

Sorting once costs O(n log n), so binary search is most compelling when the data is already sorted or many searches reuse the order. If the collection changes often, maintaining a sorted sequence can make updates expensive.

Hash maps answer equality queries but do not provide sorted order. Balanced search trees preserve order and support range queries, at the cost of more complex updates and larger constants. State the assumptions behind any expected or worst-case bound.
