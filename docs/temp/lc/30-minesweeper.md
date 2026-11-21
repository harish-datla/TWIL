# 30. Minesweeper

## Problem

Given a Minesweeper board and a clicked cell, apply one click. If the cell is a mine, mark it as exploded. Otherwise, show the number of adjacent mines, or reveal the connected empty region and its numbered boundary cells when there are no adjacent mines. Return the updated board.

## Test cases

- Board `[['E','E','E'],['E','E','E'],['E','E','E']]`, click `[1,1]` → every cell is revealed as `'B'`
- Board `[['B','1'],['1','M']]`, click `[1,1]` → the clicked cell becomes `'X'`

## Source

[LeetCode 529: Minesweeper](https://leetcode.com/problems/minesweeper/description/)
