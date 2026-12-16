# Resource Management

## LearnCpp table-of-contents mapping

LearnCpp Chapters 19 and 22: Dynamic Allocation; Move Semantics and Smart Pointers.

Use the [LearnCpp tutorial and table of contents](https://www.learncpp.com/) to follow the source lessons. This file is a place for your own notes; it does not copy the tutorial text.

## Paired Rust reading

- [Ownership](../../../rust/doc.rust-lang.org/04-understanding-ownership/index.md)
- [Smart Pointers](../../../rust/doc.rust-lang.org/15-smart-pointers/index.md)

Use the [official Rust Book](https://doc.rust-lang.org/stable/book/) alongside the local Rust notes.

## Topics to cover

- Understand allocation, object lifetime, RAII, and destruction.
- Compare copy and move operations with Rust ownership moves.
- Compare std::unique_ptr and std::shared_ptr with Box<T>, Rc<T>, and Arc<T>.

## Compare the implementations

- Who releases each resource, and when?
- What happens when a value is moved?
- When is shared ownership required, and what does it cost?

## Practice

Implement the same small example in C++ and Rust. Record the differences in syntax, memory behavior, compiler feedback, and error handling.
