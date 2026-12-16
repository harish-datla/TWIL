# Linear Search Visualization

A linear search advances through adjacent positions in order. It never skips an unchecked position.

## Walk-through

Find 11 in this array:

    index:  0   1   2   3   4
    value:  6   3   11  8   1

    check index 0: 6 != 11
    check index 1: 3 != 11
    check index 2: 11 == 11  -> return 2

For an absent target, the same process checks every position and then returns not-found.

## Invariant

Before checking index i, every index smaller than i has already been checked and does not contain the target. When the loop finishes, either it found the target or every valid index has been ruled out.

## Count the work

If the match is at index i, the algorithm performs i + 1 comparisons. If there are no matches, it performs n comparisons. This makes the best and worst cases easy to see while preserving the O(n) worst-case bound.
