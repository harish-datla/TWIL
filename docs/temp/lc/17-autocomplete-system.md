# 17. Autocomplete system

## Problem

Build an autocomplete system from an initial list of sentences and their usage counts. As a user types a sentence one character at a time, return the three most frequently used sentences with the current prefix. Break frequency ties lexicographically. A special end-of-sentence character records the typed sentence and clears the current prefix.

## Test cases

Initial sentences: `["i love you", "island", "ironman", "i love leetcode"]`; counts: `[5, 3, 2, 2]`.

- Type `"i"` → `["i love you", "island", "i love leetcode"]`
- Then type `" "` → `["i love you", "i love leetcode"]`
- End a newly entered sentence `"i a"`; a later query for `"i a"` returns `["i a"]`

## Source

[LeetCode 642: Design Search Autocomplete System](https://leetcode.com/problems/design-search-autocomplete-system/description/)
