# Matrices: Introduction

A matrix is a two-dimensional arrangement of values with rows and columns. A rectangular matrix has R rows and C columns; a square matrix has R = C.

## Representation

A common representation is a flat row-major array. Cell (r, c) is then stored at offset r * C + c. Other representations use an array of row arrays, which may allow rows of different lengths.

A complete traversal visits RC cells and takes O(RC) time. Reading or updating a cell is O(1) when the representation supports direct indexing.

## Applications

Matrices represent grids, images, tables, adjacency matrices, and dynamic-programming states. Grid problems often encode obstacles or values in cells and define neighbors by row and column offsets.

## Complexity

Keep R and C separate unless the matrix is square. Matrix multiplication of an R by K matrix with a K by C matrix takes O(RKC) with the elementary algorithm. A dense adjacency matrix needs O(V^2) space, while a sparse graph may be better represented with adjacency lists.
