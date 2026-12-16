# Union-Find Implementation

An array-backed disjoint-set structure stores each element's parent and, for roots, size or rank metadata.

## Find with path compression

    find(x):
        if parent[x] != x:
            parent[x] = find(parent[x])
        return parent[x]

Initially parent[x] = x for every element. The root is the representative.

## Union by size

    union(a, b):
        ra = find(a)
        rb = find(b)
        if ra == rb: return false
        if size[ra] < size[rb]: swap ra, rb
        parent[rb] = ra
        size[ra] = size[ra] + size[rb]
        return true

Only root sizes are meaningful after a merge. Track the component count by decrementing it only when two different roots are joined. Validate element indices before accessing the arrays.
