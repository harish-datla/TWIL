# Bubble Sort

Bubble sort repeatedly compares adjacent elements and swaps them when they are out of order. After each pass, the largest remaining value has moved to the end of the unsorted region.

## Algorithm

    for end from n - 1 down to 1:
        swapped = false
        for i from 0 to end - 1:
            if A[i] > A[i + 1]:
                swap A[i], A[i + 1]
                swapped = true
        if not swapped: stop

The early-stop check makes already sorted input finish after one pass.

## Properties

- Worst and average time: O(n^2).
- Best time with early stop: O(n).
- Auxiliary space: O(1).
- Stable when equal elements are not swapped.

Bubble sort is easy to trace but usually too slow for large inputs. It is useful for teaching local swaps and loop invariants, not as a general-purpose production sort.
