# Stage 8 — LLVM IR Verification

**Objective:** Check whether LLVM transformations preserve program semantics.  
**Position in the path:** After compiler-correctness foundations.

## 8.1 LLVM internals

- LLVM IR syntax, SSA, basic blocks, and PHI nodes
- Dominator trees and control-flow graphs
- Memory operations, pointer arithmetic, and globals
- Function calls, intrinsics, attributes, and metadata

## 8.2 LLVM optimization pipeline

- `opt`, pass managers, analysis and transformation passes
- Optimization levels and instruction combining
- Scalar, loop, and interprocedural optimizations
- Link-time optimization

## 8.3 LLVM semantics

- Integer and floating-point operations
- Pointer semantics and memory model
- Undefined behaviour, poison and undef values, and `freeze`
- Inbounds GEP and memory aliasing

## 8.4 Translation validation

- Compare input and output IR for semantic equivalence or refinement
- Symbolic execution and SMT solvers
- Counterexample generation and optimization verification

## 8.5 Alive2

- Alive2 IR and LLVM-to-Alive2 conversion
- Symbolic executor and refinement checker
- SMT abstraction, `alive-tv`, and `alivecc`
- LLVM optimization testing

## Resources

- LLVM Language Reference
- LLVM Passes
- Alive2
- Alive2 online verifier

Alive2 performs translation validation and can produce counterexamples for invalid transformations. The supplied plan notes limitations, including some interprocedural transformations.

## Build projects

1. Write LLVM IR manually for arithmetic functions.
2. Compile Rust programs to LLVM IR.
3. Run optimization passes and compare optimized/unoptimized IR.
4. Check transformations with Alive2.
5. Introduce an incorrect transformation and inspect its counterexample.
6. Write a simple LLVM optimization pass and test it.

**Milestone:** Inspect LLVM transformations and check whether they preserve the relevant semantics.
