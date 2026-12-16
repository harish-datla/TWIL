# Memoization

Memoization is a top-down DP method: keep the recursive recurrence, but cache each state's result the first time it is computed.

## Pattern

    solve(state):
        if state is a base case:
            return baseValue
        if state is cached:
            return cache[state]

        result = combine(solve(smallerState) for each dependency)
        cache[state] = result
        return result

Look up the cache before expanding dependencies and store a result only after it is fully computed. For counting problems, a cached value of zero is still a computed value, so distinguish 'missing' from zero.

## Complexity

If S distinct states are reached and each evaluates T transitions, time is commonly O(S*T). The cache uses O(S) space, plus recursion stack depth.

## Trade-offs

Memoization computes only reachable states and can be easy to derive from a recursive definition. It adds lookup overhead and can still overflow the call stack when dependency depth is large. Ensure the cache key includes every part of the state.
