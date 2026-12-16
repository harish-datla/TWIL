# Linear Search

Linear search checks elements one by one until it finds a match or reaches the end. It works on unsorted collections and needs no preprocessing.

## Algorithm

    for i from 0 to n - 1:
        if A[i] == target:
            return i
    return not-found

The first matching index is returned. To find every match, continue the scan and collect all matching indices.

## Complexity

- Best case: O(1), when the first element matches.
- Worst case: O(n), when the match is last or absent.
- Auxiliary space: O(1), excluding any output collection.

## When to use it

Linear search is often the right choice for a small input, a linked list, or a collection that changes frequently and is not worth sorting. If many searches will be performed over the same data, sorting or building an index may pay off.

## Correctness checks

Test an empty collection, a match at each boundary, duplicate values, and a missing target. Be explicit about whether the desired result is the first match, any match, or all matches.
