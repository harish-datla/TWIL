# Asymptotic Notation

Asymptotic notation summarizes how a cost function grows for large inputs while ignoring fixed machine-dependent constants and smaller terms.

## The three common bounds

- **O(g(n))** is an asymptotic upper bound: eventually, f(n) is at most a constant times g(n).
- **Omega(g(n))** is an asymptotic lower bound: eventually, f(n) is at least a positive constant times g(n).
- **Theta(g(n))** is a tight bound: both an upper and a lower bound hold.

For example, 3n^2 + 5n + 7 is Theta(n^2), and therefore also O(n^2). Big-O alone does not mean worst case; the case must be stated separately.

## Simplifying a count

For large n, keep the dominant growth term and drop constant factors:

- 8n + 30 becomes Theta(n).
- 4n^2 + 2n + 1 becomes Theta(n^2).
- n log n grows more slowly than n^2, but faster than n.

A typical ordering from slower to faster growth is: 1, log n, n, n log n, n^2, n^3, 2^n, n!.

## Read the claim carefully

'Binary search is O(log n) in the worst case' names both a bound and a case. A lower bound on one algorithm is different from a lower bound proving that every algorithm for a problem must take that long. Use the tightest useful notation and make the input assumptions explicit.
