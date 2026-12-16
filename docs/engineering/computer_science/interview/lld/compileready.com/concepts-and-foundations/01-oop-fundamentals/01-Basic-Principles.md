## Introduction
- LLD interview guage you for the following basics
    - Whether you can place the data and behaviour together
    - Hide unsafe state
    - Expose small abstractions
    - Extend behaviour without editing every caller
- LLD interviews expect you to do the following after you have mastered basics
    - Design Patterns
    - Clean Coding principles
    - UML diagrams
    - System-Specific classes

- In an LLD interview, the four pillars of the LLD round are not just theory trivia, they should drive how you approach the problem, they are how you turn requirement into clean Java classes:
- Remember A PIE
    - Abstraction helps you define stable contracts.
    - Polymorphism lets callers depend on behaviour rather than concrete types.
    - Inheritance models true is-a relationships.
    - Encapsulation protects invariants

## Learning Objectives
- Explain  following with java examples.
    - Encapsulation
    - Abstraction
    - Inheritance
    - Polymorphism.

- Choose inheritance or composition based on is-a(inheritance) versus has-a(composition) relationships.

- Use access modifiers to protect invariants without overexposing implementation details.

- Compare abstract classes and interfaces in interview-grade class design.

- Distinguish compile-time polymorphism through overloading from runtime polymorphism through overriding.

- Map OOP pillars directly to clean LLD entities, services, policies, and extension seams.

## Core Theory
- OOP is the foundation of every LLD answer
- In LLD, you are not just listing classes. You are assigning responsibilities.
- A good class 
    - owns the state it can protect.
    - exposes behavior that matches the domain
    - depends on contracts where behavior may vary.

- A useful interview loop is:
    - Find domain nouns and verbs.
    - Group state with the behavior that changes or validates it.
    - Hide fields unless callers truly need them.
    - Create interfaces or abstract bases only when you have more than one behavior or a clear future variation.
    - Prefer composition for ownership and collaboration
    - Use inheritance only for true subtype identity.
