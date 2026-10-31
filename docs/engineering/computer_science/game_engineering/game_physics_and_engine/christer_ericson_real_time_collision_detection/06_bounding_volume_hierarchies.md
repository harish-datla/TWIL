# Chapter 6: Bounding Volume Hierarchies

[Back to the book contents](index.md)

## Sections

- 6.1 Hierarchy Design Issues
  - 6.1.1 Desired BVH Characteristics
  - 6.1.2 Cost Functions
  - 6.1.3 Tree Degree
- 6.2 Building Strategies for Hierarchy Construction
  - 6.2.1 Top-Down Construction
    - 6.2.1.1 Partitioning Strategies
    - 6.2.1.2 Choice of Partitioning Axis
    - 6.2.1.3 Choice of Split Point
  - 6.2.2 Bottom-Up Construction
    - 6.2.2.1 Improved Bottom-Up Construction
    - 6.2.2.2 Other Bottom-Up Construction Strategies
    - 6.2.2.3 Bottom-Up N-Ary Clustering Trees
  - 6.2.3 Incremental (Insertion) Construction
    - 6.2.3.1 The Goldsmith-Salmon Incremental Construction Method
- 6.3 Hierarchy Traversal
  - 6.3.1 Descent Rules
  - 6.3.2 Generic Informed Depth-First Traversal
  - 6.3.3 Simultaneous Depth-First Traversal
  - 6.3.4 Optimized Leaf-Direct Depth-First Traversal
- 6.4 Example Bounding Volume Hierarchies
  - 6.4.1 OBB-Trees
  - 6.4.2 AABB-Trees and BoxTrees
  - 6.4.3 Sphere-Tree through Octree Subdivision
  - 6.4.4 Sphere-Tree from Sphere-Covered Surfaces
  - 6.4.5 Generate-and-Prune Sphere Covering
  - 6.4.6 k-DOP Trees
- 6.5 Merging Bounding Volumes
  - 6.5.1 Merging Two AABBs
  - 6.5.2 Merging Two Spheres
  - 6.5.3 Merging Two OBBs
  - 6.5.4 Merging Two k-DOPs
- 6.6 Efficient Tree Representation and Traversal
  - 6.6.1 Array Representation
  - 6.6.2 Preorder Traversal Order
  - 6.6.3 Offsets Instead of Pointers
  - 6.6.4 Cache-Friendlier Structures (Non-Binary Trees)
  - 6.6.5 Tree Node and Primitive Ordering
  - 6.6.6 On Recursion
  - 6.6.7 Grouping Queries
- 6.7 Improved Queries through Caching
  - 6.7.1 Surface Caching: Caching Intersecting Primitives
  - 6.7.2 Front Tracking
- 6.8 Summary
