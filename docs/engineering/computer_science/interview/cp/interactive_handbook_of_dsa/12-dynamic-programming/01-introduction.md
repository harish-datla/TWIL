# Dynamic Programming: Introduction

Dynamic programming (DP) solves a problem by defining subproblems, solving each needed subproblem once, and reusing its result.

## Build a DP solution

1. Define a **state** that completely describes a subproblem.
2. Write a **recurrence** relating a state to smaller states.
3. Set **base cases**.
4. Choose an evaluation order that computes dependencies first.
5. Identify which state or combination of states is the answer.

For Fibonacci, state dp[i] is the i-th value; dp[i] = dp[i - 1] + dp[i - 2], with dp[0] = 0 and dp[1] = 1.

## Why it helps

Naive recursion may solve the same state many times. Memoization caches recursive results; tabulation fills a table in dependency order. Both commonly turn exponential repeated work into polynomial work.

## Space and correctness

Count states and transitions separately. If there are S states and each considers T transitions, time is often O(S*T). Reduce memory only after confirming which earlier states future transitions still need.
