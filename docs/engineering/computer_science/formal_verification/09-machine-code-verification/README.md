# Stage 9 — Machine-Code and Binary-Level Verification

**Objective:** Understand what happens after LLVM IR and what is required to establish guarantees about the executable.

## 9.1 Computer architecture

- Instruction set architecture, registers, and memory addressing
- Stack frames and calling conventions
- Function prologues/epilogues, control flow, branches, and exceptions
- System calls and atomic instructions

## 9.2 Assembly and object files

- x86-64 and AArch64 assembly
- Object files, ELF, symbol tables, and relocations
- Linkers, static/dynamic linking, loaders, and runtime libraries

## 9.3 Machine-code semantics

- Instruction semantics, register and memory state, and program counter
- Machine transitions and instruction execution
- Memory safety, arithmetic overflow, and control-flow integrity

## 9.4 Compiler-to-machine correctness

- Instruction selection, register allocation, and stack layout
- Calling-convention preservation and linking correctness
- Runtime assumptions and compiler semantic preservation
- Compositional correctness

## 9.5 Binary verification

- Disassembly and control-flow graph recovery
- Symbolic execution and binary-level equivalence
- Machine-code validation, execution traces, and formal instruction models

## 9.6 Proof-carrying code and proof certificates

This area connects to the goal of distributing certificates alongside compiled code.

- Proof-carrying code architecture
- Separation of code and proof; proof generation and serialization
- Proof checking with a small trusted checker
- Certificate validation and code-to-proof correspondence
- Proof obligations and trusted computing base

## Resources

- CompCert and CompCert documentation
- Alive2
- Lean Reference Manual

Alive2 validates LLVM transformations, not arbitrary complete binaries. CompCert provides a compiler-correctness result for its supported C subset and target architectures, using Coq/Rocq.

## Build projects

1. Compile a simple Rust program to assembly and trace instructions and stack operations.
2. Build a small assembly interpreter.
3. Define semantics for an instruction subset in Lean and prove the interpreter follows them.
4. Investigate a connection between LLVM output and assembly semantics.
5. Design a simple proof-certificate format and independent checker.

**Milestone:** Understand what is needed to show compiled instructions preserve source-level properties and identify parts outside the verified chain.
