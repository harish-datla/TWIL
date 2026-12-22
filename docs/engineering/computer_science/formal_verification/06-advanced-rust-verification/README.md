# Stage 6 — Advanced Rust Verification

**Objective:** Compare verification systems and learn where Lean is or is not the best tool.  
**Position in the path:** After the Aeneas integration stage.

## 6.1 Verus

- Specification language, preconditions, postconditions, and invariants
- Quantifiers and mathematical integers
- Ghost code and proof functions
- Loop invariants and termination
- SMT-based proof automation

## 6.2 Comparing verification systems

- Aeneas, Verus, Creusot, and Prusti
- Kani and Rust verification through model checking
- SMT-based verification and interactive theorem proving

## 6.3 Concurrency verification

- Threads, shared memory, locks, and atomic operations
- Data races and deadlocks
- Linearizability and concurrent invariants
- Memory ordering and weak memory models

## 6.4 Security verification

- Input validation, bounds safety, and integer overflow
- Authentication and authorization invariants
- Cryptographic API correctness and protocol security
- Information-flow properties and noninterference
- Side-channel limitations

## 6.5 Trusted computing base

- Proof assistant kernel and compiler
- Extraction tools and external assumptions
- Axioms, admitted theorems, and trusted libraries
- Build reproducibility and proof auditability

## Resources

- Verus Guide
- Kani Rust Verifier
- Creusot
- Verus Tutorial and Reference

Verus is useful for comparing Lean-based interactive verification with SMT-assisted verification of Rust code.

## Build projects

1. Verify a concurrent queue.
2. Verify a lock-protected data structure.
3. Model-check a protocol implementation.
4. Compare one Rust algorithm in Aeneas and Verus.
5. Create a security-sensitive Rust component with explicit invariants.
