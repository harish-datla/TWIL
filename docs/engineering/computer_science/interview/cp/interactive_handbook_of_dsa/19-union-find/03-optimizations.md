# Union-Find Optimizations

Union by size or rank and path compression keep the parent forest shallow.

## Union by size or rank

When merging roots, attach the smaller tree beneath the larger tree. Rank is a related upper-bound estimate of tree height; attach the lower-rank root under the higher-rank root and increase rank only when equal ranks are merged.

## Path compression

During find, make nodes on the search path point directly to the root. Path halving updates each visited node to its grandparent. Both approaches flatten future paths.

With these heuristics together, a sequence of operations takes O(m alpha(n)) time for m operations on n elements, where alpha is the inverse Ackermann function and grows so slowly that it is at most a small constant for practical input sizes.

Path compression changes parent links during find, so it complicates rollback. A rollback structure commonly uses union by size without compression.
