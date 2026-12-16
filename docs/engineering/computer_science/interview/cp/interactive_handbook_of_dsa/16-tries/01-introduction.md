# Tries: Introduction

A trie, or prefix tree, stores keys by walking one edge per symbol. Shared prefixes share the same path.

## Structure

Each node represents a prefix. An outgoing edge is labeled with a symbol, and a terminal marker says that the path to this node is a complete key. A key can be a word, a sequence of tokens, or a binary string.

For a key of length L, lookup and insertion take O(L) expected time when child lookup is expected O(1), independent of how many keys are stored. Memory depends on the number of distinct prefixes and child-map representation.

## Uses

Tries support prefix search, autocomplete, dictionary lookup, and longest-prefix routing. They can be faster than comparing every full key when many keys share prefixes.

A trie is not automatically compact. Sparse child maps, radix compression, or alphabet-specific arrays change the memory and lookup trade-offs.
