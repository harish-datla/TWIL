# Stage 2 — Theorem Proving with Lean

**Objective:** Express correctness properties and prove them with Lean's kernel-checked proof system.  
**Position in the path:** After Stage 1.

## 2.1 Propositions and types

- `Prop` and `Type`; propositions as types and proof terms
- Curry–Howard correspondence
- Theorems and lemmas; definitions versus theorems
- Type checking and proof checking

## 2.2 Propositional logic

- And, or, not, iff, true, false, and implication
- Constructive proofs
- Introduction and elimination rules

## 2.3 Predicate logic

- Universal and existential quantification
- Predicates and dependent function types
- Dependent pairs and witness construction
- Existential elimination

## 2.4 Proof construction

- `intro`, `apply`, `exact`, `constructor`, `cases`
- `rcases`, `obtain`, `have`, `show`, `refine`
- `rw`, `simp`, and `calc`

## 2.5 Induction and recursion proofs

- Natural-number and structural induction
- Induction over lists and trees
- Strong induction and generalizing hypotheses
- Mutual induction and well-founded recursion

## 2.6 Equality and rewriting

- Equality types, reflexivity, symmetry, and transitivity
- Substitution, rewriting, and simplification
- Congruence and extensionality

## 2.7 Advanced Lean types

- Dependent and indexed inductive types
- Type classes, implicit arguments, and universe levels
- Structures and inheritance; subtypes and quotient types

## 2.8 Proof automation

- Simplifier and simp lemmas
- `omega`, `aesop`, `decide`, `norm_num`, and `linarith`
- Tactic combinators and introductory custom tactics

## Resources

- *Theorem Proving in Lean 4*
- *The Hitchhiker's Guide to Logical Verification*
- Lean Game Server
- Official Lean learning page and its recommended learning routes

## Build projects

| Project | Properties to prove |
| --- | --- |
| List library | Length, append, reverse, and map properties |
| Sorting library | Sorted output and permutation preservation |
| Binary search | Correctness of search results |
| Tree library | Binary search tree ordering invariant |
| Arithmetic library | Properties of arithmetic algorithms |

**Milestone:** Write a program, specify what it should do, and prove that specification in Lean.
