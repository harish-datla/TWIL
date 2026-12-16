# Trie Terminology

Trie terminology describes paths that represent prefixes and the marker that distinguishes complete keys from partial prefixes.

## Terms

- **Root:** represents the empty prefix.
- **Edge label:** one symbol or token added to a prefix.
- **Prefix node:** the node reached after consuming the prefix.
- **Terminal / end-of-key marker:** indicates that a stored key ends at this node.
- **Branching factor:** number of outgoing child edges.
- **Compressed trie / radix tree:** combines one-child paths into edges labeled by multiple symbols.

A node may be terminal and still have children. For example, if 'car' and 'cart' are stored, the node for 'car' marks a key and has a child for 't'.

The alphabet may be bytes, Unicode code points, or another token set. The chosen unit affects key length and edge representation.
