# Stack Operations

Stack algorithms add and remove work from one end, so the top identifies the next item to process.

## Cost model

| Operation | Typical cost |
| --- | --- |
| Push | O(1) amortized with a dynamic array |
| Pop | O(1) |
| Peek | O(1) |
| Search by value | O(n) |

A dynamic array can occasionally resize during push. A linked-list implementation avoids bulk copying but allocates a node per item.

## Example: balanced delimiters

Scan a string from left to right. Push each opening bracket. For a closing bracket, fail if the stack is empty or its top is not the matching opener; otherwise pop. At the end, the expression is balanced only if the stack is empty.

The scan takes O(n) time and up to O(n) space. The top-to-bottom order matters: a closing bracket must match the most recent unmatched opener.

## Typical uses

Use a stack for reversing a sequence, evaluating postfix expressions, undoing actions, or implementing depth-first traversal. If the required next item is the oldest pending item, use a queue instead.
