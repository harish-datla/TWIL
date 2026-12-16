# Monotonic Stacks

A monotonic stack keeps its stored values or keys in increasing or decreasing order. It helps find the nearest greater or smaller element without comparing every pair.

## Next greater element

Store indices of positions whose next greater value has not been found:

    for i from 0 to n - 1:
        while stack not empty and A[stack.top] < A[i]:
            answer[stack.pop] = i
        stack.push(i)

Each index is pushed once and popped at most once, so the scan is O(n) time and O(n) space. Use indices when the answer needs a distance or position; use values only when positions are unnecessary.

## Choose the comparison carefully

Use < when an equal value should remain unresolved, and <= when equal values should also be removed. The strictness determines whether the result means greater or greater-or-equal and affects duplicate handling.

## Common applications

- Next greater or smaller element.
- Previous greater or smaller element.
- Largest rectangle in a histogram.
- Span of stock prices.

Write down the invariant, such as 'indices increase and their values decrease from bottom to top,' and test repeated values and a monotone input.
