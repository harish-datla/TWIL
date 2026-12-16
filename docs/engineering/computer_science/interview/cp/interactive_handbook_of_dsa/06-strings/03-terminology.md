# String Terminology

String problems use several related terms. Distinguishing them prevents off-by-one errors and incorrect assumptions about text.

## Text units

- **Byte:** an 8-bit storage unit.
- **Code point:** a Unicode value representing a character in the encoding model.
- **Code unit:** a fixed-width unit used by an encoding such as UTF-16.
- **Grapheme cluster:** one user-perceived character, which may contain multiple code points.

A displayed emoji or accented letter can consist of several code points. A byte index is not automatically a character index.

## Substrings and order

A **substring** is a contiguous range of a string. A **subsequence** preserves order but may skip positions. Lexicographic order compares corresponding units until they differ, then uses the first difference; if one string is a prefix of the other, the shorter one comes first in the usual ordering.

## Other terms

A **prefix** starts at the first position; a **suffix** ends at the last. A **palindrome** reads the same in both directions under the chosen equality rules. Specify whether matching is case-sensitive and whether Unicode normalization is part of the problem.
