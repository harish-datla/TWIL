# Complexity Classes

Complexity classes group problems or algorithms by the amount and type of resources they require. In day-to-day DSA work, the first comparison is usually the growth class of an algorithm.

## Common growth classes

| Growth | Typical example | Practical intuition |
| --- | --- | --- |
| O(1) | Array access | Cost does not grow with n |
| O(log n) | Binary search | Each step cuts the search range |
| O(n) | One pass over input | Work scales with input size |
| O(n log n) | Merge sort | Divide and combine across levels |
| O(n^2) | Compare every pair | Often suitable only for modest n |
| O(2^n) | Enumerate subsets | Doubles when one item is added |
| O(n!) | Enumerate permutations | Becomes infeasible very quickly |

These are broad patterns. Memory limits, constants, and input constraints still matter.

## P and NP

In complexity theory, **P** contains decision problems solvable in polynomial time by a deterministic algorithm. **NP** contains decision problems whose proposed solutions can be checked in polynomial time. P is contained in NP; whether P equals NP is unknown. **NP-hard** problems are at least as hard as every problem in NP under the chosen reductions; an NP-complete problem is both in NP and NP-hard.

## Use the right meaning

Do not confuse a problem's complexity class with the runtime of one particular implementation. State the input representation and parameters, such as O(V + E) for graph traversal, and distinguish polynomial growth from practical performance.
