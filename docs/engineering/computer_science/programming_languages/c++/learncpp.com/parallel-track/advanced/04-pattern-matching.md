# Pattern Matching

## LearnCpp table-of-contents mapping

LearnCpp Chapter 13: Compound Types: Enums and Structs; Chapter 25: Virtual Functions. Also review Chapter 8 control flow for switch statements.

Use the [LearnCpp tutorial and table of contents](https://www.learncpp.com/) to follow the source lessons. This file is a place for your own notes; it does not copy the tutorial text.

## Paired Rust reading

- [Enums and Pattern Matching](../../../rust/doc.rust-lang.org/06-enums-and-pattern-matching/index.md)
- [Patterns and Matching](../../../rust/doc.rust-lang.org/19-patterns-and-matching/index.md)

Use the [official Rust Book](https://doc.rust-lang.org/stable/book/) alongside the local Rust notes.

## Topics to cover

- Compare C++ enum and switch-based dispatch with Rust match expressions.
- Use Rust patterns to destructure values and test variants.
- Compare virtual dispatch and std::variant visitation with Rust enums and traits.

## Edition note

The current Rust Book outline in this repository places “Patterns and Matching” in Chapter 19 and object-oriented features in Chapter 18. The supplied mapping lists Chapter 18 for pattern matching, so use the current local chapter links when following the book.

## Compare the implementations

- Does the compiler check that every case is handled?
- Can the branch extract data from the matched value?
- Which approach keeps the set of cases explicit?

## Practice

Implement the same small example in C++ and Rust. Record the differences in syntax, memory behavior, compiler feedback, and error handling.
