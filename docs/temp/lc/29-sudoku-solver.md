# 29. Sudoku Solver

## Problem

Complete a standard `9 × 9` Sudoku board. Empty cells are marked with `"."`; each row, each column, and each `3 × 3` box must contain the digits `1` through `9` exactly once. Assume the given puzzle has one solution.

## Test cases

- Input:
  ```
  5 3 . | . 7 . | . . .
  6 . . | 1 9 5 | . . .
  . 9 8 | . . . | . 6 .
  ------+-------+------
  8 . . | . 6 . | . . 3
  4 . . | 8 . 3 | . . 1
  7 . . | . 2 . | . . 6
  ------+-------+------
  . 6 . | . . . | 2 8 .
  . . . | 4 1 9 | . . 5
  . . . | . 8 . | . 7 9
  ```
  → The completed board:
  ```
  5 3 4 | 6 7 8 | 9 1 2
  6 7 2 | 1 9 5 | 3 4 8
  1 9 8 | 3 4 2 | 5 6 7
  ------+-------+------
  8 5 9 | 7 6 1 | 4 2 3
  4 2 6 | 8 5 3 | 7 9 1
  7 1 3 | 9 2 4 | 8 5 6
  ------+-------+------
  9 6 1 | 5 3 7 | 2 8 4
  2 8 7 | 4 1 9 | 6 3 5
  3 4 5 | 2 8 6 | 1 7 9
  ```
- A completed valid board → the same board remains unchanged.

## Source

[LeetCode 37: Sudoku Solver](https://leetcode.com/problems/sudoku-solver/description/)
