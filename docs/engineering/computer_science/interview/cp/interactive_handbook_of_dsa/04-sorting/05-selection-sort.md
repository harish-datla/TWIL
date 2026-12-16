# Selection Sort

Selection sort repeatedly selects the smallest value in the unsorted suffix and swaps it into the next output position.

## Algorithm

    for i from 0 to n - 2:
        minIndex = i
        for j from i + 1 to n - 1:
            if A[j] < A[minIndex]:
                minIndex = j
        swap A[i], A[minIndex]

After pass i, positions 0 through i contain the smallest i + 1 values in sorted order.

## Properties

The algorithm performs Theta(n^2) comparisons in best, average, and worst cases, but at most n - 1 swaps. It uses O(1) auxiliary space. The standard swap-based implementation is not stable: moving a distant minimum can change the relative order of equal keys.

Selection sort can be useful when writes are expensive and the array is small. It does not benefit much from already sorted input because it still scans the remaining suffix each pass.
