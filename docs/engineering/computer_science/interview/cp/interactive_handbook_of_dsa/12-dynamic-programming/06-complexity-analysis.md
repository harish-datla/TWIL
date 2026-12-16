# Dynamic Programming Complexity Analysis

DP complexity is usually the number of states multiplied by the work performed per state. Define the dimensions before simplifying the bound.

## Count states and transitions

- A one-dimensional DP over indices 0 through n has O(n) states.
- A grid DP over R rows and C columns has O(RC) states.
- A DP over two sequence positions has O(nm) states.
- If each state scans up to k choices, include that factor: O(Sk).

For 0/1 knapsack with n items and integer capacity W, the standard table takes O(nW) time and O(nW) space, or O(W) space with a carefully ordered one-dimensional update. The time is pseudo-polynomial because W's numeric value can be much larger than its input bit length.

## Space accounting

Count table or cache storage and recursion stack separately. Rolling arrays can reduce storage when a state depends only on a fixed number of earlier layers.

## Common errors

Do not count recursive calls as distinct states when they overlap, omit a transition loop, or describe O(nW) as polynomial in the bit length of W. State the input parameters and the assumptions behind any space optimization.
