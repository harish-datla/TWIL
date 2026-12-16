# Tabulation

Tabulation is a bottom-up DP method: fill a table iteratively in an order that computes each dependency before the state that needs it.

## Fibonacci example

    dp[0] = 0
    dp[1] = 1
    for i from 2 to n:
        dp[i] = dp[i - 1] + dp[i - 2]

This computes each state once in O(n) time and uses O(n) space. Since each new value needs only the previous two, the stored values can be compressed to O(1) space.

## Choose an order

A state may depend on smaller indices, neighboring cells, or shorter intervals. Draw the dependency graph and choose a topological order so every dependency is ready before use. Iterating in the wrong direction can accidentally reuse an item more than allowed, as in 0/1 knapsack.

## Advantages and costs

Tabulation avoids recursive stack depth and can make memory use explicit. It may compute states that are never needed, and the table can be larger than a top-down cache. State meaning and recurrence still determine correctness.
