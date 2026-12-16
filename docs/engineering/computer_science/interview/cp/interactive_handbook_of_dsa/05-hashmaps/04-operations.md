# Hash Map Operations

Maps expose a small set of operations whose expected speed comes from hashing and whose worst case depends on collisions.

## Common operations

| Operation | Meaning | Expected cost |
| --- | --- | --- |
| put(key, value) | Add a key or replace its value | O(1) |
| get(key) | Return the value, if present | O(1) |
| contains(key) | Test membership | O(1) |
| remove(key) | Delete an entry | O(1) |

These bounds assume a suitable hash function and resizing policy. A single resize or a pathological collision pattern can make one operation O(n); overall behavior is commonly described as expected O(1).

Updating an existing key should not increase the entry count. Missing keys need an unambiguous result, such as an optional value or a separate membership check.

## Iteration and ordering

Iteration usually costs O(capacity + n) in bucket-based tables, though exact behavior differs by implementation. Do not depend on iteration order unless the API promises it. If deterministic order matters, sort keys or choose an ordered map.

## Resizing cost

Resizing and reinserting n entries costs O(n). With geometric table growth, the resize cost can be amortized across many insertions.
