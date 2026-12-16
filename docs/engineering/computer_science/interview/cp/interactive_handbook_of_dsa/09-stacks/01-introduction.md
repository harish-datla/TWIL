# Stacks: Introduction

A stack is a last-in, first-out (LIFO) structure: the most recently added item is the first one removed.

## Core operations

- **push(x):** add x to the top.
- **pop():** remove and return the top item.
- **peek/top():** read the top item without removing it.
- **isEmpty():** test whether the stack has any items.

These operations are O(1) for a linked-list stack and typically O(1) amortized for a dynamic-array stack.

## Where stacks appear

Stacks model nested work: function calls, undo history, expression evaluation, depth-first search, and delimiter matching. A recursive function uses the program's call stack; an explicit stack gives the algorithm direct control over pending work.

## Empty-stack behavior

Define what pop and peek do on an empty stack: return an optional result, report an error, or use a sentinel only when the value domain makes that safe. Do not read a top element before checking that the stack is nonempty.
