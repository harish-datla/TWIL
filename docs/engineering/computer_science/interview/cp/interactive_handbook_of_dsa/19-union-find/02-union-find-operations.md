# Union-Find Operations

Union-find supports set creation, representative lookup, merging, and connectivity queries.

## API and meaning

- **makeSet(x):** create a singleton set.
- **find(x):** return the representative of x's set.
- **union(a, b):** merge the two sets if their representatives differ.
- **connected(a, b):** test whether find(a) equals find(b).

Union by itself does not choose a meaningful canonical label; representatives may change after merging. Keep application data separately if a stable name is needed.

## Cost without optimizations

If every merge attaches one root beneath another in an unfortunate order, a set can become a chain. Find then takes O(n) worst-case time. Union-find is designed to pair these operations with balancing and path compression, which are covered in the optimization topic.

The standard structure supports merging but not splitting a set or deleting an arbitrary element efficiently.
