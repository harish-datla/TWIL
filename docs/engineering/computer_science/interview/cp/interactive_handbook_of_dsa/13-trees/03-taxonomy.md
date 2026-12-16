# Tree Taxonomy

Trees can be classified by whether they are rooted, ordered, bounded in degree, or kept balanced.

## Common families

- **Rooted tree:** has a distinguished root.
- **Ordered tree:** the order of a node's children matters.
- **N-ary tree:** each node has at most N children.
- **Binary tree:** each node has at most two ordered children, called left and right.
- **Search tree:** stores keys under an ordering invariant.
- **Balanced tree:** maintains height proportional to log n.

For binary trees, **full** often means every node has either zero or two children; **perfect** means every internal node has two children and all leaves share a depth; **complete** means all levels are full except possibly the last, which is filled left to right. Some sources use different terminology, so define the property.

Balance is a structural guarantee, not a visual impression. It keeps operations that follow one root-to-leaf path from degrading to linear time.
