# Stage 3 — Formal Methods and Program Verification

**Objective:** Prove that software implementations satisfy specifications.  
**Position in the path:** After core Lean theorem proving.

## 3.1 Software specifications

- Functional specifications and function contracts
- Preconditions, postconditions, invariants, and loop invariants
- Hoare triples
- Partial and total correctness
- Termination proofs

## 3.2 Program semantics

- Operational, small-step, big-step, and denotational semantics
- Evaluation relations, program states, and state transitions
- Determinism, termination, and divergence

## 3.3 Correctness properties

- Functional correctness, safety, and liveness
- Memory safety, type safety, and data integrity
- Refinement and observational equivalence

## 3.4 Data structure verification

- Stack, queue, linked-list, and binary search tree invariants
- Balanced trees, hash tables, heaps, and priority queues
- Graph representations, ownership models, and abstract data types

## 3.5 Algorithm verification

- Sorting, searching, graph traversal, and shortest paths
- Dynamic programming
- Introductory concurrent algorithms
- Basic complexity properties

## 3.6 State-machine verification

- State definitions, transition relations, and legal transitions
- Safety invariants, reachability, and deadlocks
- Protocol correctness and state-machine refinement

## 3.7 Memory and resource models

- Abstract memory, addresses, pointers, and memory regions
- Allocation, deallocation, and bounds checking
- Aliasing and resource ownership
- Separation logic concepts, separation, and framing

## Resources

- *The Hitchhiker's Guide to Logical Verification*
- *Hands-on Introduction to Program Verification in Lean*
- *Concrete Semantics* — useful for operational semantics; it uses Isabelle/HOL

## Build projects

1. Verify a memory allocator model.
2. Verify a hash table.
3. Verify a bounded circular buffer.
4. Verify a simple file-system metadata model.
5. Verify a network protocol state machine.

**Milestone:** Model a system, state its invariants, and prove every legal operation preserves them.
