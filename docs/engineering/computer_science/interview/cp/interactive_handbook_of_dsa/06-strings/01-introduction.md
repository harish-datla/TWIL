# Strings: Introduction

A string is a sequence of text units, but the unit used by an API may be a byte, code point, or grapheme cluster. This difference matters for indexing and user-visible characters.

## Representation

Many languages store strings as UTF-8 or UTF-16. A visible symbol can occupy multiple bytes and may combine several Unicode code points. Therefore, byte length, code-point count, and perceived character count are not always equal.

Strings are immutable in many languages. Repeated concatenation can then copy an ever-growing prefix and take O(n^2) total time. A mutable builder or character buffer can make repeated appends linear overall.

## Typical tasks

String algorithms include pattern matching, parsing, validation, normalization, and finding substrings or subsequences. State whether comparisons are case-sensitive and whether Unicode normalization matters.

## Complexity notes

Indexing can be O(1) for fixed-width arrays or O(n) for variable-width encodings when counting from the start. Concatenation, slicing, and substring search depend on the language and algorithm. Check the representation instead of assuming every string operation is constant time.
