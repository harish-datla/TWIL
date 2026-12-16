# Backtracking Examples

Backtracking applies when solutions are built through a sequence of choices and partial constraints can rule out branches.

## Common examples

- **Subsets:** for each item, choose include or exclude. There are 2^n possible subsets.
- **Permutations:** choose one unused item at each depth. There are n! complete orderings.
- **N-Queens:** place one queen per row and reject columns or diagonals already attacked.
- **Maze paths:** move to an unvisited neighbor, recurse, then undo the visited mark when enumerating simple paths.
- **Constraint puzzles:** choose a value for an empty cell and reject it when it violates a rule.

## Make the state explicit

Keep the partial solution, the next decision position, and any fast constraint summaries. Before recursing, verify the choice is legal; after returning, restore every changed field.

Avoid copying the entire state at every branch when a small apply-and-undo update will do. Test the smallest input and a case with no solution to verify cleanup and termination.
