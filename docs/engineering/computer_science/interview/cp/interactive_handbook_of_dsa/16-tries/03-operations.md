# Trie Operations

Trie operations walk a key one symbol at a time, creating or inspecting child links as needed.

## Insert and lookup

To insert a key, start at the root, follow or create the edge for each symbol, then mark the final node terminal. Exact lookup succeeds only if every edge exists and the final node is terminal. Prefix lookup needs only the path to exist.

For key length L, these operations take O(L) time with expected O(1) child lookup. Returning all keys under a prefix costs at least the output size.

## Deletion

Unmark the terminal node. Walk back through the path and remove nodes that are no longer terminal and have no children. Never remove a node that still represents another key's prefix.

## Empty key

The empty key is represented by marking the root terminal. Decide whether the application permits it, and distinguish exact lookup from prefix existence.
