# Tree Operations

Tree operation costs depend on whether the algorithm visits all nodes or follows a path whose length is the tree height.

## Common operations

- Search an arbitrary binary tree: O(n) worst case.
- Compute size, height, or aggregate values: O(n) by visiting all nodes.
- Traverse the tree: O(n) time.
- Follow a known parent-child path of length h: O(h).

Recursive depth-first traversal uses O(h) call-stack space. Level-order traversal may store O(w) nodes, where w is the maximum width of a level.

## Example: count nodes

    count(node):
        if node is null: return 0
        return 1 + count(node.left) + count(node.right)

The base case accounts for an empty subtree. Each nonempty node contributes one, so every node is counted once.

## Updates

Insertion and deletion have no single cost for every tree. A general tree needs a rule for where changes belong; a search tree uses an ordering invariant, and a heap uses a priority invariant.
