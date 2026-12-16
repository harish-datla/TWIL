# Definition

Computational complexity describes how an algorithm's resource use grows as its input grows. It helps compare approaches independently of a particular machine or programming language.

## What is measured

- **Time complexity** counts elementary operations as a function of input size.
- **Space complexity** counts memory used as a function of input size. Auxiliary space excludes the input itself; total space includes it.
- Input size is usually written as n, but choose a measure that fits the input. A graph may need both its vertex count V and edge count E; a matrix may need its row and column counts.

We usually analyze an algorithm by counting the dominant operations, then describing the growth rate. Exact timings depend on hardware, compiler, language, and data, so they are useful for benchmarking but less useful for general analysis.

## Example: scan an array

A scan for a value may inspect one element in the best case and all n elements in the worst case. Its worst-case time grows linearly, O(n). If it only stores a few indices and counters, its auxiliary space is O(1).

## A useful analysis routine

1. Define what n means.
2. Identify the operation that repeats.
3. Count how often it can repeat.
4. State the case being analyzed: best, average, or worst.
5. Analyze memory separately from time.

Complexity is a model of growth, not a prediction of seconds. Two O(n) algorithms can still differ greatly in constant factors and memory access patterns.
