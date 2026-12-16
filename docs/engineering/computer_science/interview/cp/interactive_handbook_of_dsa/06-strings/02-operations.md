# String Operations

String APIs look similar across languages, but their costs and indexing units differ with representation and implementation.

## Common operations

| Operation | Typical cost |
| --- | --- |
| Length of a cached-length string | O(1) |
| Compare strings of length up to n | O(n) |
| Concatenate into a new string | O(a + b) |
| Build repeated output with a mutable buffer | O(total output length) |
| Naive substring search | O(nm) worst case |
| Efficient pattern search | O(n + m) for algorithms such as KMP |

Here n and m are the input lengths in the relevant units. Some languages count bytes; others expose code units or code points.

## Building strings

For many fragments, append to a builder and materialize once rather than repeatedly creating a new immutable string. This avoids copying the accumulated prefix on every append.

## Slices and comparisons

Some languages copy a slice; others create a view that retains the original string's memory. Empty strings, endpoints, and multibyte characters deserve explicit tests. If case folding or normalization is required, apply the appropriate Unicode-aware operation before comparing.
