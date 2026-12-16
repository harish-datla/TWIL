# Concurrency

## LearnCpp table-of-contents mapping

The supplied curriculum places C++ concurrency beyond LearnCpp’s core tutorial; add a dedicated C++ concurrency source before writing detailed notes.

Use the [LearnCpp tutorial and table of contents](https://www.learncpp.com/) to follow the source lessons. This file is a place for your own notes; it does not copy the tutorial text.

## Paired Rust reading

- [Fearless Concurrency](../../../rust/doc.rust-lang.org/16-fearless-concurrency/index.md)
- [Asynchronous Programming](../../../rust/doc.rust-lang.org/17-asynchronous-programming/index.md)

Use the [official Rust Book](https://doc.rust-lang.org/stable/book/) alongside the local Rust notes.

## Topics to cover

- Compare threads, message passing, and shared state.
- Understand synchronization and data races.
- Study how Rust ownership rules constrain concurrent access.

## Compare the implementations

- Which thread owns or shares each piece of data?
- Where can a race occur?
- When is async useful, and how does it differ from parallel execution?

## Practice

Implement the same small example in C++ and Rust. Record the differences in syntax, memory behavior, compiler feedback, and error handling.
