# Disjoint Sets

A disjoint-set structure represents a collection of non-overlapping sets and answers whether two elements belong to the same set.

## Operations at a high level

Initially, each element may be placed in its own set. **Find(x)** identifies the set containing x, often by returning a representative. **Union(a, b)** merges the sets containing a and b. The sets always form a partition: each element belongs to exactly one set.

The structure is useful when connections are added over time and queries ask whether elements are connected. It appears in Kruskal's minimum-spanning-tree algorithm and in image or component labeling.

A basic implementation may form long parent chains. The optimizations in the next pages keep those chains shallow and make operations nearly constant amortized time.
