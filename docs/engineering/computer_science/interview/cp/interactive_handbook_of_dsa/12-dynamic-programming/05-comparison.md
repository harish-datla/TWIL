# Memoization and Tabulation Comparison

Memoization and tabulation reuse subproblem results, but differ in how they discover and evaluate states.

| Aspect | Memoization | Tabulation |
| --- | --- | --- |
| Direction | Top-down recursion | Bottom-up iteration |
| States computed | Usually only reached states | Often every table state |
| Call stack | Uses recursion depth | No recursive stack required |
| Order | Follows recursive dependencies | Must choose a valid dependency order |
| Typical benefit | Direct translation of recurrence | Predictable control and possible space compression |

Both have the same asymptotic time when they compute the same states and transitions. Memoization may be faster when only a small part of the state space is reachable. Tabulation may be simpler when dependencies form a clear order.

Do not choose solely by style. Compare state count, recursion depth, ease of proving the order, and whether memory can be reduced while preserving needed values.
