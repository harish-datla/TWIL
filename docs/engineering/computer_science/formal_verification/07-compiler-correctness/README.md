# Stage 7 — Compiler Construction and Compiler Correctness

Compiler correctness is a separate discipline from verifying Rust source code.

**Objective:** Understand how to prove that a compiler preserves program meaning.

## 7.1 Compiler foundations

- Source language design, abstract syntax trees, and operational semantics
- Interpreters and intermediate representations
- Control-flow graphs and static single assignment
- Type systems and code generation

## 7.2 Build a compiler

- Define an arithmetic expression language, parser, AST, and evaluator
- Generate bytecode and build a stack-based virtual machine
- Define instruction semantics and runtime execution

## 7.3 Prove compiler correctness

- Define source and target semantics and compiler transformations
- State semantic preservation and evaluation equivalence
- Prove instruction correctness and compiler correctness by induction

## 7.4 Compiler optimizations

- Constant folding and propagation
- Dead-code elimination
- Common subexpression elimination and algebraic simplification
- Loop optimizations, register allocation, and instruction selection

## 7.5 Proving optimizations correct

- Optimization preconditions and semantic equivalence
- Refinement and undefined behaviour
- Transformation correctness and composition of compiler passes
- Counterexamples

## Resources

- *Prove a Compiler Is Correct with Lean 4*
- Xavier Leroy, *Formal Verification of Compilers*
- CompCert

CompCert is a reference implementation whose proofs use Coq/Rocq rather than Lean; its compiler-correctness work remains useful to study.

## Build projects

1. Build an arithmetic-expression compiler in Lean.
2. Build a bytecode virtual machine.
3. Prove that the virtual machine implements the source evaluator.
4. Implement constant folding and prove semantic preservation.
5. Implement dead-code elimination and prove semantic preservation.

**Milestone:** Build a small compiler and formally prove its output has the same meaning as its input.
