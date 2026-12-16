# Overlapping Subproblems

Overlapping subproblems occur when a recursive solution asks for the same smaller state more than once.

## Example

The naive Fibonacci recurrence calls fib(n - 1) and fib(n - 2). Both branches eventually ask for fib(n - 3), fib(n - 4), and other repeated values. The recursion tree has many nodes but only n + 1 distinct inputs.

A cache lets each input value be computed once. The result changes from exponential work to O(n) time and O(n) stored results.

## Identify states

Write the recursive call arguments as a state. Two calls overlap only when they represent the same state under the problem's rules. If the state omits relevant information, reusing a result can be incorrect; for example, a path problem may need both position and remaining resource.

## DP ingredients

Overlap makes caching useful, but a recurrence must also express the desired answer using smaller states. Define a state precisely, prove its recurrence, and check that the base cases cover every terminating path.
