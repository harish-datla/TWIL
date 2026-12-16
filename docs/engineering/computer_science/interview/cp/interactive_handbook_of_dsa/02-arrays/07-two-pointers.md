# Two Pointers

The two-pointer technique tracks two positions in a sequence and moves them according to an invariant. It often replaces nested loops with one linear scan.

## Opposite ends: pair sum

For a sorted array, place left at the first element and right at the last. If their sum is too small, move left rightward to increase it; if too large, move right leftward to decrease it. Each move rules out a set of pairs, so the scan is O(n) time and O(1) extra space.

    while left < right:
        sum = A[left] + A[right]
        if sum == target: return (left, right)
        if sum < target: left = left + 1
        else: right = right - 1

Sorting is a precondition for this direction rule. If sorting is not already available, its cost must be included.

## Same direction: slow and fast

A slow pointer can mark the end of a compacted prefix while a fast pointer scans ahead. This removes duplicates or unwanted values in place while preserving order.

## Prove each move

State what the pointers represent and why discarded positions cannot contain a valid answer. Handle empty and one-element inputs, and be clear whether the result requires original order or distinct values.
