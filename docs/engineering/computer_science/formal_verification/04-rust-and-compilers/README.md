# Stage 4 — Rust Internals and Compiler Fundamentals

**Objective:** Understand Rust and its compiler representations before connecting Rust programs to Lean. The supplied plan notes that Aeneas extracts and translates compiler-level representations; it does not simply rewrite Rust source as a theorem.

## 4.1 Rust language fundamentals

- Ownership, borrowing, mutable/immutable references, and lifetimes
- Move semantics, `Copy`, and `Clone`
- Structs, enums, pattern matching, traits, and generics
- Iterators, error handling, unsafe Rust, and interior mutability

## 4.2 Memory model

- Stack and heap; references and pointers
- Aliasing and mutable-aliasing restrictions
- Allocation, deallocation, and drop semantics
- Destructors, interior mutability, and raw pointers
- Undefined behaviour
- Rust aliasing models and their limitations

## 4.3 Rust compiler architecture

- `rustc`, parsing, AST, and name resolution
- Type checking and trait resolution
- Monomorphization and MIR generation
- MIR optimization and LLVM IR generation
- Code generation and linking

## 4.4 MIR

- Control-flow graphs, basic blocks, statements, and terminators
- Place expressions, operands, and rvalues
- Move/copy and borrow-related operations
- Drop terminators, control-flow analysis, and MIR optimizations

## 4.5 LLVM fundamentals

- LLVM IR syntax, SSA, basic blocks, and PHI nodes
- Instructions, types, and control flow
- Memory instructions and function calls
- Metadata and debug information

## Resources

- *The Rust Book*
- Rust Compiler Development Guide
- Rust MIR documentation
- LLVM Language Reference

## Build projects

1. Implement a Rust vector and linked list.
2. Inspect their MIR and compare it with the Rust source.
3. Compile simple Rust programs to LLVM IR.
4. Identify how ownership operations translate into compiler instructions.

Useful commands:

```sh
rustc --emit=mir program.rs
rustc --emit=llvm-ir program.rs
rustc --emit=asm program.rs
```

**Milestone:** Trace a simple Rust function through MIR and LLVM IR and explain the transformations.
