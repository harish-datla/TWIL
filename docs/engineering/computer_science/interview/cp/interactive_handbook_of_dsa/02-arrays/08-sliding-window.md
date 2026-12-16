# Sliding Window

A sliding window maintains a contiguous range while its left and right boundaries move through an array or string.

## Fixed-size window

For a window of width k, compute the first window, then add the incoming element and remove the outgoing one for each step. The full scan is O(n), rather than recomputing each sum in O(k).

## Variable-size window

For a condition that is monotone as the window grows or shrinks, expand the right boundary and move the left boundary until the condition is restored. For example, the longest substring with at most k distinct characters uses a frequency map and moves left while the number of distinct characters exceeds k. Each boundary advances at most n times, so the scan is O(n).

## Important limitation

The common grow-right/shrink-left method for a sum at most a target relies on nonnegative values. With negative values, adding an element can reduce the sum, so the condition is not monotone; a prefix-sum method or another structure may be needed.

Track window invariants precisely, and test k = 0, k = 1, k > n, and empty input where those cases are allowed.
