# Trie Implementation

A basic trie node stores a map from symbols to child nodes and a flag for whether a key ends there.

## Insert

    node = root
    for symbol in key:
        if symbol not in node.children:
            node.children[symbol] = new Node
        node = node.children[symbol]
    node.terminal = true

Search follows the same path and checks terminal at the end. Prefix search omits that final terminal check.

## Representation choices

A fixed child array gives fast lookup but may waste space for a large alphabet. A hash map stores only present edges but adds hashing overhead. A sorted child list saves space and supports ordered traversal at a higher lookup cost. Radix compression reduces nodes along single-child paths.

Track the path during deletion so empty nonterminal nodes can be pruned from the bottom upward. If keys are case-insensitive or normalized, apply that rule consistently during both insertion and lookup.
