# Binary Search Tree Terminology

BST terminology combines the general tree structure with an ordering rule over keys.

## Terms

- **Search key:** the value used to decide left or right.
- **Minimum / maximum:** the leftmost / rightmost key in a nonempty BST.
- **Successor:** the next larger key; **predecessor:** the next smaller key.
- **Height h:** longest downward edge path from the root to a leaf.
- **Balanced BST:** maintains height O(log n) as keys are inserted and removed.

A duplicate-key policy is essential. Common choices are to reject duplicates, store a count at each node, or consistently place equal keys on one side. Rotations in a balanced tree can move equal keys across a side boundary, so storing counts or using a composite key is often safer.
