# 46. LFU Cache

## Problem

Design a fixed-capacity cache that supports `get` and `put`. When full, evict the entry with the lowest access frequency; if multiple entries share that frequency, evict the least recently used among them. A successful `get` and an insertion or update count as use. Return `-1` for a missing key.

## Test cases

- Capacity `2`; operations `put(1,1), put(2,2), get(1), put(3,3), get(2), get(3), put(4,4), get(1), get(3), get(4)` → `[null,null,1,null,-1,3,null,-1,3,4]`
- Capacity `0`; any `get` returns `-1` and entries cannot be stored.

## Source

[LeetCode 460: LFU Cache](https://leetcode.com/problems/lfu-cache/description/)
