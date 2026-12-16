# Backtracking: Introduction

Backtracking explores a space of partial choices, rejects choices that cannot lead to a valid answer, and undoes a choice before trying another.

## Search pattern

    search(state):
        if state is a complete solution:
            record or return it
        for choice in available choices:
            if choice is promising:
                apply choice
                search(updated state)
                undo choice

The undo step restores the state for the next branch. Pruning is correct only when the rejected partial state cannot lead to a valid solution.

## Complexity

Backtracking can still take exponential or factorial time because it may explore many candidates. A useful analysis counts the branching factor and maximum depth, then explains how constraints prune the search. Space is often O(depth) excluding stored answers.

Order choices to find a solution sooner when early termination is allowed. For enumeration tasks, every valid answer may need to be produced, so output size is a lower bound on runtime.
