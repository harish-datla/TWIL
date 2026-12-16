# Binary Search

Binary search finds a value in a sorted sequence by comparing with the midpoint and discarding the half that cannot contain the answer.

## Iterative search

Use an inclusive interval [left, right]:

    left = 0
    right = n - 1
    while left <= right:
        mid = left + (right - left) // 2
        if A[mid] == target: return mid
        if A[mid] < target: left = mid + 1
        else: right = mid - 1
    return not-found

The difference-based midpoint avoids overflow in fixed-width integer languages. Every iteration shrinks the interval, so the loop terminates.

## Complexity and preconditions

Worst-case time is O(log n); iterative auxiliary space is O(1). The input must be sorted under the same ordering used by comparisons, and indexed access should be efficient. On a linked list, reaching repeated midpoints can erase the expected benefit.

## Boundaries and duplicates

When duplicates exist, ordinary binary search may return any matching index. Use a lower-bound or upper-bound variant when you need the first position not less than a value or the first position greater than it.
