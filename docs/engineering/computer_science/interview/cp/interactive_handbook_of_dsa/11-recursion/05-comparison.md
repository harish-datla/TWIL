# Recursion Comparison

Recursion and iteration can express the same repeated process, but they store pending work differently.

| Concern | Recursion | Iteration |
| --- | --- | --- |
| Repeated state | Stored in call frames | Stored in loop variables or a container |
| Natural for | Trees, divide-and-conquer | Linear scans, repeated updates |
| Stack use | Often O(depth) | Often O(1), unless using an explicit stack |
| Risk | Stack overflow or repeated calls | Incorrect loop condition or state update |

Recursion can make a tree-shaped definition clearer. Iteration can avoid call overhead and stack limits. An explicit stack or queue can reproduce recursive traversal when needed.

When converting recursion, list what each call frame remembers and when that work happens. Preserve the order of operations, especially for postorder processing or multiple recursive calls. Compare asymptotic time and space for the chosen implementation, not just the number of lines.
