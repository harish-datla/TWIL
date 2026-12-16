# Binary Search Tree Implementation

A recursive BST can express search and update by returning the root of each possibly changed subtree.

## Search

    search(node, key):
        if node is null or node.key == key: return node
        if key < node.key: return search(node.left, key)
        return search(node.right, key)

Insertion follows the same comparisons until it finds a null child. Deletion must return the updated subtree root so callers reconnect changed links.

## Practical details

- Keep the duplicate policy consistent in every operation.
- When deleting a node with two children, copy or move the successor's complete record, then remove the successor node.
- Recursive operations use O(h) stack space; iterative versions can use O(1) extra space.
- Plain BSTs do not rebalance themselves. Insertion order can determine whether h is logarithmic or linear.

Rotations preserve inorder key order and are the basic mechanism used by many self-balancing BSTs.
