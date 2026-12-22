# Formal Verification Engineering

A staged learning syllabus from mathematical foundations and Lean 4 through Rust verification, compiler correctness, LLVM translation validation, and machine-code assurance.

The supplied plan treats two disciplines separately:

- **Rust-to-Lean verification** proves properties of a program translated from Rust through compiler-level representations.
- **Compiler-to-machine-code verification** concerns whether compiler transformations and generated instructions preserve program meaning.

A Lean proof about translated Rust does not, by itself, certify the final executable.

## Stages

- [Mathematical and Programming Foundations](00-foundations/README.md)
- [Lean 4 Programming Fundamentals](01-lean-programming/README.md)
- [Theorem Proving with Lean](02-lean-proofs/README.md)
- [Formal Methods and Program Verification](03-program-verification/README.md)
- [Rust Internals and Compiler Fundamentals](04-rust-and-compilers/README.md)
- [Rust Formal Verification with Aeneas](05-aeneas-verification/README.md)
- [Advanced Rust Verification](06-advanced-rust-verification/README.md)
- [Compiler Construction and Correctness](07-compiler-correctness/README.md)
- [LLVM IR Verification](08-llvm-verification/README.md)
- [Machine-Code and Binary-Level Verification](09-machine-code-verification/README.md)
- [Final Capstone: Verified Rust Application](capstone/README.md)
- [Suggested Study Schedule](study-plan/README.md)

## Suggested working repository

The supplied plan recommends one working repository throughout the study path, with theory notes, implementations, proofs, and tests for each topic. This directory contains the syllabus; the sketch below is guidance for a separate exercise repository.

```text
formal-verification/
├── 00-mathematics/
├── 01-lean-programming/
├── 02-lean-proofs/
├── 03-program-verification/
├── 04-rust-internals/
├── 05-aeneas-rust-verification/
├── 06-advanced-rust-verification/
├── 07-compiler-correctness/
├── 08-llvm-verification/
├── 09-machine-code-verification/
└── capstone/
```

The final report should document assumptions, trusted components, and parts of the pipeline that remain unverified.
