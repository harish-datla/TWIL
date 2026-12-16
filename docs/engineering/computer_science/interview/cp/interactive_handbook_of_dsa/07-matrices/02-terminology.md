# Matrix Terminology

Matrix vocabulary describes shape, coordinates, and useful regions of a two-dimensional array.

## Coordinates and regions

- A **cell** is one entry at row r and column c.
- A **row** fixes r while c varies; a **column** fixes c while r varies.
- The **main diagonal** of a square matrix has r = c.
- The **anti-diagonal** of an N by N matrix has r + c = N - 1.
- A **neighbor** is a cell related by the problem's movement rule, often four-way or eight-way adjacency.

For zero-based indexing, a rectangular matrix has valid row indices 0 through R - 1 and column indices 0 through C - 1.

## Shape and storage

A **square** matrix has equal row and column counts. A **sparse** matrix has relatively few nonzero entries; a **dense** matrix has many. Sparse formats store only nonzero entries and their coordinates to save space.

## Traversal patterns

Row-major scans visit all columns of one row before moving to the next. A **submatrix** is a selected rectangular region. A **transpose** swaps row and column coordinates, so an R by C matrix becomes C by R.
