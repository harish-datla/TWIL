# Stage 5 — Rust Formal Verification with Aeneas

**Objective:** Verify Rust programs with Lean, rather than manually rewriting their logic in Lean.  
**Position in the path:** After Lean theorem proving and Rust/compiler fundamentals.

## 5.1 Understand the toolchain

- Aeneas and Charon architectures
- Rust compiler integration and MIR extraction
- LLBC and its syntax and semantics
- Rust-to-Lean translation and generated Lean code
- Unsupported Rust features and translation limitations

## 5.2 LLBC

- Control-flow representation, expressions, statements, and calls
- Pattern matching and mutable references
- Borrowing, ownership, and moves
- Loops and recursive functions
- Trait and generic handling

## 5.3 Aeneas translation

- Rust source extraction and Charon configuration
- LLBC generation and the Lean backend
- Generated types, functions, and state/memory representations
- Translation failures, opaque functions, and external dependencies

## 5.4 Functional verification

- Specify Rust functions and prove postconditions and invariants
- Prove recursive algorithms and data structure properties
- Handle mutable state and error handling
- Prove serialization properties and reason about function composition

## 5.5 Advanced verification

- Generic Rust functions and traits
- Recursive data structures and iterators
- Mutable references and stateful computations
- Partial functions, external assumptions, and proof abstraction
- Reusable specifications

## 5.6 Verification engineering

- Pin compiler, Charon, and Aeneas versions
- Use reproducible builds and inspect generated code
- Audit assumptions and identify unsupported functions
- Separate verified code from trusted code
- Run continuous verification in CI

## Primary resources

- Aeneas: From Rust to First Proof
- Aeneas GitHub repository
- Charon GitHub repository
- Aeneas tutorial package

The described workflow extracts LLBC with Charon, then generates Lean code with Aeneas's Lean backend.

## Build projects

| Project | Verification target |
| --- | --- |
| Rust stack | Push/pop correctness |
| Rust queue | FIFO property |
| Rust linked list | Structural invariants |
| Rust binary search tree | Ordering invariant |
| Rust byte buffer | Bounds and append/read correctness |
| Rust serializer | Encode/decode round trip |
| Rust protocol parser | Valid input and output properties |

**Milestone:** Extract Rust using Charon, generate Lean using Aeneas, and prove properties of the translated program.
