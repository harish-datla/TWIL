# Binary Search Tree Operations

BST operations compare a key at each node and follow the side that can contain the answer.

## Search and insertion

Search takes O(h). Insert at the first empty child position reached by the search path, taking O(h), then preserve the chosen duplicate policy.

## Deletion cases

- **Leaf:** remove the node from its parent.
- **One child:** connect the parent directly to that child.
- **Two children:** replace the key with its inorder successor (the minimum of the right subtree) or predecessor, then delete that replacement node from its original position.

Finding the successor and unlinking it remain O(h). If the root changes, update the root reference.

## Other ordered queries

Minimum and maximum follow left or right links. A range query can visit only subtrees whose key intervals overlap the requested range; its cost is O(h + k) for k reported keys in a balanced tree, with traversal details depending on implementation.
