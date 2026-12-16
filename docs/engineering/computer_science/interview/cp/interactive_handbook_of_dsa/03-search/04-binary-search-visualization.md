# Binary Search Visualization

Each binary-search comparison removes about half of the remaining candidates. Here the sorted array is [2, 4, 5, 8, 12, 16, 23] and the target is 12.

## Search rounds

    indices: 0  1  2  3  4   5   6
    values:  2  4  5  8  12  16  23
    range:   L           M           R

The midpoint is index 3 with value 8. Since 8 < 12, the target can only be to the right. Set left to 4.

    indices:             4   5   6
    values:              12  16  23
    range:                L   M   R

The midpoint is index 5 with value 16. Since 16 > 12, set right to 4.

    indices:             4
    values:              12
    range:                LMR

The value matches, so return index 4.

## Why the discard is safe

The array is sorted. Every value on the discarded side is either smaller or larger than the target, so none can be a match. Without sorted order, the midpoint comparison gives no reason to discard either half.
