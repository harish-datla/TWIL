
## Encapsulation
 - Encapsulation means protecting invariants
 - Encapsulation is bundling data with the methods that keep it valid. 
 - The point is not merely making fields private; the point is preventing callers from creating impossible states.
 - In an LLD answer
   - a ParkingSpot should decide whether it can accept a vehicle. 
   - A BankAccount should decide whether a withdrawal is valid
   - A Cart should decide how quantities change. 
   - If a controller directly mutates fields, your invariants are scattered and hard to defend.

```java
public final class BankAccount {
    private final String accountId;
    private long balanceInCents;

    public BankAccount(String accountId) {
        if (accountId == null || accountId.isBlank()) {
            throw new IllegalArgumentException("accountId is required");
        }
        this.accountId = accountId;
    }

    public long balanceInCents() {
        return balanceInCents;
    }

    public void deposit(long amountInCents) {
        if (amountInCents <= 0) {
            throw new IllegalArgumentException("deposit must be positive");
        }
        balanceInCents += amountInCents;
    }

    public void withdraw(long amountInCents) {
        if (amountInCents <= 0 || amountInCents > balanceInCents) {
            throw new IllegalArgumentException("invalid withdrawal");
        }
        balanceInCents -= amountInCents;
    }
}
```

References
Book
Effective Java — Joshua Bloch
Book
Head First Object-Oriented Analysis and Design — Brett McLaughlin, Gary Pollice, and David West
Docs
Oracle Java Tutorials: Object-Oriented Programming Concepts
Book
Design Patterns: Elements of Reusable Object-Oriented Software — Erich Gamma, Richard Helm, Ralph Johnson, and John Vlissides