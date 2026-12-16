# Sorting: Introduction

Sorting rearranges records according to a key so later operations can use order. The algorithm choice depends on input size, key range, stability needs, memory limits, and input patterns.

## Useful properties

- **Stable:** records with equal keys keep their original relative order.
- **In-place:** uses little extra storage, often O(1) aside from recursion.
- **Comparison sort:** determines order through key comparisons.
- **Adaptive:** can run faster on input that is already partly ordered.

For comparison sorts, the general lower bound is Omega(n log n) comparisons in the worst case. Non-comparison sorts can do better only by using extra structure, such as a bounded integer key range.

## At a glance

| Algorithm | Typical time | Extra space | Stable |
| --- | --- | --- | --- |
| Bubble | O(n^2), best O(n) with early exit | O(1) | Yes |
| Insertion | O(n^2), best O(n) | O(1) | Yes |
| Selection | O(n^2) | O(1) | Usually no |
| Merge | O(n log n) | O(n) | Yes |
| Quick | O(n log n) average, O(n^2) worst | O(log n) average stack | Usually no |
| Counting | O(n + k) | O(n + k) | Can be |

Here k is the key-range width for counting sort. Check implementation details before assuming stability or memory behavior.
