# Final Capstone — Verified Rust Application

Build a small verified network-protocol implementation in Rust, such as a TCP-inspired reliable byte-stream component. This project connects the Rust-to-Lean and compiler-to-binary tracks while keeping their proof boundaries explicit.

## Verification pipeline

1. **Rust implementation:** byte buffer, sequence numbers, acknowledgments, and state machine.
2. **LLBC extraction:** extract the compiler-level Rust representation with Charon.
3. **Lean translation:** generate a formal model of the extracted program with Aeneas.
4. **Machine-checked proofs:** prove buffer invariants, sequence-number correctness, state transitions, and functional correctness.
5. **Rust compilation:** follow MIR to LLVM IR to machine code.
6. **Binary-level assurance:** investigate compiler-chain guarantees and document remaining trusted components.

## Deliverables

1. Rust source code
2. Formal specifications
3. Charon-generated LLBC
4. Aeneas-generated Lean code
5. Lean proof files
6. Automated proof checking in CI
7. LLVM IR and Alive2 validation results
8. Machine-code analysis
9. A verification report documenting assumptions and unverified components

This is a research-grade project. These tools do not automatically provide a complete end-to-end compiler guarantee.
