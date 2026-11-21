# 45. LRU Cache

## Problem

Design a cache with a fixed positive capacity. `get(key)` returns the stored value or `-1` when absent. `put(key, value)` inserts or updates an entry. When inserting beyond capacity, evict the entry least recently used by a `get` or `put`.

## Test cases

- Capacity `2`; operations `put(1,1), put(2,2), get(1), put(3,3), get(2), put(4,4), get(1), get(3), get(4)` → results `[null,null,1,null,-1,null,-1,3,4]`
- Capacity `1`; operations `put(1,10), put(1,11), get(1)` → `[null,null,11]`

## Source

[LeetCode 146: LRU Cache](https://leetcode.com/problems/lru-cache/description/)
