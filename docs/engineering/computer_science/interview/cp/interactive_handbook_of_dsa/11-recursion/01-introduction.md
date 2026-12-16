# Recursion: Introduction

Recursion solves a problem by calling the same procedure on smaller or simpler inputs until it reaches a base case.

## Two required parts

- **Base case:** returns a result without making a recursive call.
- **Recursive case:** makes progress toward a base case and combines the smaller result.

For factorial, factorial(0) = 1 is the base case and factorial(n) = n * factorial(n - 1) for n > 0. The argument decreases, so the call sequence terminates for nonnegative n.

## Call stack and cost

Each active call stores its arguments, local state, and return address. A recursion of depth d uses O(d) call-stack space unless the language or implementation safely removes tail calls. Time depends on the number and cost of calls, not just their depth.

## Design checklist

Define the function's meaning, identify the smallest valid input, prove each call makes progress, and combine returned results correctly. Test the base case, the first recursive case, and a larger input. Deep recursion may exceed a language's stack limit.
