# Insertion Sort

Insertion sort builds a sorted prefix one element at a time. Each new key moves left until it reaches the correct position in that prefix.

## Algorithm

    for i from 1 to n - 1:
        key = A[i]
        j = i - 1
        while j >= 0 and A[j] > key:
            A[j + 1] = A[j]
            j = j - 1
        A[j + 1] = key

The prefix A[0..i) is sorted before each iteration. The strict comparison preserves the order of equal keys.

## Properties

- Best time: O(n) when already sorted.
- Average and worst time: O(n^2).
- Auxiliary space: O(1); stable.
- Adaptive and effective on small or nearly sorted inputs.

Many hybrid library sorts use insertion sort for small partitions. It is also a useful example of maintaining a sorted region as data arrives.
