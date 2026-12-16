# Multiple Recursion

A recursive procedure can make more than one recursive call. The total work then depends on the shape and overlap of its call tree.

## Naive Fibonacci

    fib(n):
        if n <= 1: return n
        return fib(n - 1) + fib(n - 2)

The two calls repeatedly solve the same smaller inputs. The call tree grows exponentially, so the running time is O(2^n) as a simple upper bound; the tighter growth is Theta(phi^n). The maximum call depth is O(n).

## Recursion tree

Draw a node for each call and its children for recursive calls. The number of nodes estimates total work; the longest root-to-leaf path estimates stack depth. For a divide-and-conquer algorithm, count the work at each level and the number of levels.

## Avoid repeated work

If calls revisit the same state, caching may reduce an exponential call tree to one computation per state. If subproblems are independent, multiple recursion may be appropriate, as in divide-and-conquer. Count both call volume and stack depth.
