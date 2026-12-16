# Binary Trees

A binary tree is a rooted tree in which each node has at most two children, distinguished as left and right.

## Shape and size

A binary tree can be empty. A node may have only a left child, only a right child, both, or neither. In a perfect binary tree of height h, the node count is 2^(h+1) - 1 when height counts edges.

A complete binary tree is compact enough to store in an array. With zero-based indices, the left child of i is 2i + 1 and the right child is 2i + 2, when those indices are within the active size.

## Traversal orders

- **Preorder:** node, left subtree, right subtree.
- **Inorder:** left subtree, node, right subtree.
- **Postorder:** left subtree, right subtree, node.
- **Level order:** process levels using a queue.

Inorder traversal of a binary search tree visits keys in sorted order. For a general binary tree, it does not imply any key ordering.
