# 44. Sum values by level in nested JSON

## Problem

Given a nested JSON tree whose nodes each have a numeric `value` and a list of `children`, return the sum of node values at each depth, starting with the root at depth zero. An empty tree produces an empty list.

## Test cases

- `{"value":1,"children":[{"value":2,"children":[]},{"value":3,"children":[{"value":4,"children":[]}]}]}` → `[1,5,4]`
- `{"value":-2,"children":[]}` → `[-2]`
- `null` → `[]`

## Source

Reported interview prompt; JSON node shape is made explicit for these examples.
