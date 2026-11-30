## Abstraction

- Abstraction means exposing the behaviour callers need.
- Abstraction hides how something is done and keeps what callers depend on small.
- In Java, you usually express abstraction 
    - With an interface
    - An abstract class
    - A public API on a concrete class.

## With an interface
```java
public interface PaymentMethod {
    PaymentReceipt pay(Money amount);
}

public final class CreditCardPayment implements PaymentMethod {
    @Override
    public PaymentReceipt pay(Money amount) {
        return new PaymentReceipt("credit_card", amount);
    }
}

public final class DebitCardPayment implements PaymentMethod {
    @Override
    public PaymentReceipt pay(Money amount) {
        return new PaymentReceipt("debit_card", amount);
    }
}

public final class CheckoutService {
    public PaymentReceipt checkout(Cart cart, PaymentMethod paymentMethod) {
        return paymentMethod.pay(cart.total());
    }
}
```
or
```java
interface PaymentProcessor {
    void pay(double amount);
}

class StripePayment implements PaymentProcessor {
    public void pay(double amount) {
        System.out.println("Charging using Stripe");
    }
}

class PayPalPayment implements PaymentProcessor {
    public void pay(double amount) {
        System.out.println("Charging using PayPal");
    }
}
```

### With an abstract class
- Abstract classes are useful when some classes share same behaviours, but differ in implementation for some of them
```java
abstract class Animal{
    void eat(){
        System.out.println("Animal Eats");
    }

    abstract void makeSound();
}

class Dog extends Animal{
    @Override
    void makeSound(){
        System.out.println("Woof!");
    }
}

class Dog extends Animal{
    @Override
    void makeSound(){
        System.out.println("Meow!");
    }
}

```

## A public API on a concrete class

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

| Feature | Interface | Abstract class | Concrete class |
|---|---|---|---|
| Can have instance variables? | No | Yes | Yes |
| Can have constants? | Yes (`public static final`) | Yes | Yes |
| Can have constructors? | No | Yes | Yes |
| Can have abstract methods? | Yes | Yes | No |
| Can have implemented methods? | Yes (`default`, `static`, `private`) | Yes | Yes |
| Can have static methods? | Yes | Yes | Yes |
| Can have private methods? | Yes (Java 9+) | Yes | Yes |
| Can have default methods? | Yes | No (not as a Java keyword) | No (not as a Java keyword) |
| Can create objects directly? | No | No | Yes |
| Can extend another class? | No | Yes, one class | Yes, one class |
| Can extend interfaces? | Yes, multiple interfaces | No | No |
| Can implement interfaces? | No (can extend other interfaces) | Yes | Yes |
| Multiple inheritance? | A class can implement multiple interfaces | A class can extend only one class | A class can extend only one class |

## 1. Can have instance variables?
Instance variables belong to individual objects. Each object can have its own values.

Interface: NO
```java
interface AnimalInterface {
    // ❌ Not allowed: instance variables
    // String name;
}
```

Abstract class: YES
```java
abstract class Animal {
    String name;
    int age;
}
```

Concrete class: YES
```java
class Dog {
    String name;
    int age;
}
```

```java
Example:
Dog dog1 = new Dog();
dog1.name = "Tommy";

Dog dog2 = new Dog();
dog2.name = "Bruno";

Each Dog object has its own name and age.
```

# 2. Can have constants?
A constant is a variable whose value cannot be reassigned.

Interface: YES
```java
interface AnimalInterface {
    int MAX_AGE = 100;

    // Automatically:
    // public static final int MAX_AGE = 100;
}
```


Abstract class: YES
```java
abstract class Animal {
    final int MAX_AGE = 100;
}
```

Concrete class: YES
```java
class Dog {
    final int MAX_AGE = 100;
}
```


Usage:
```java
System.out.println(AnimalInterface.MAX_AGE);

// ❌ Not allowed
// AnimalInterface.MAX_AGE = 200;
```
- Remember: Interface constants are always public static final, whereas class constants can be instance-level or static, depending on how you declare them.

## 3. Can have constructors?
A constructor initializes an object when it is created.

Interface: NO
```java
interface AnimalInterface {

    // ❌ Not allowed
    // AnimalInterface() {}
}
```

Abstract class: YES
```java
abstract class Animal {

    String name;

    Animal(String name) {
        this.name = name;
    }
}
```


Concrete class: YES
```java
class Dog {

    String name;

    Dog(String name) {
        this.name = name;
    }
}
```

Usage:
```java
Dog dog = new Dog("Tommy");

System.out.println(dog.name);


Output:
Tommy
```

- Remember: An abstract class constructor executes when a subclass object is created.

## 4. Can have abstract methods?
- An abstract method has no implementation. It only declares what a class must implement.

Interface: YES
```java
interface AnimalInterface {
    void makeSound();
}
```

- Interface methods without implementations are implicitly public abstract.

Abstract class: YES
```java
abstract class Animal {

    abstract void makeSound();
}
```

Concrete class: NO
```java
class Dog {

    // ❌ Not allowed in a non-abstract class
    // abstract void makeSound();
}
```

- A concrete class must implement all inherited abstract methods.


## 5. Can have implemented methods?
- An implemented method contains actual executable code.

Interface: YES
```java
interface AnimalInterface {

    default void eat() {
        System.out.println("Animal eats");
    }

    static void category() {
        System.out.println("Living organism");
    }

    private void log() {
        System.out.println("Logging");
    }
}
```
- Interfaces support default, static, and private methods with implementations.
- protected allows subclasses in other packages to access the member, whereas default (package-private) does not(class or variable or method).

Abstract class: YES
```java
abstract class Animal {

    void eat() {
        System.out.println("Animal eats");
    }
}
```


Concrete class: YES
```java
class Dog {

    void eat() {
        System.out.println("Dog eats");
    }
}
```
- The important distinction is that an abstract class can have both implemented and abstract methods.

## 6. Can have static methods?
- Static methods belong to the class or interface itself rather than an individual object.

Interface: YES
```java
interface AnimalInterface {

    static void category() {
        System.out.println("Animal");
    }
}
```

Call it using the interface name:
AnimalInterface.category();


Abstract class: YES
```java
abstract class Animal {

    static void category() {
        System.out.println("Animal");
    }
}
```

Call it:
Animal.category();


Concrete class: YES
```java
class Dog {

    static void category() {
        System.out.println("Dog");
    }
}
```

Call it:
Dog.category();


- Important: Static interface methods are not inherited by implementing classes. Static class methods can be inherited, although they are hidden rather than overridden.


The interview signal is restraint. Do not create an interface for every class by reflex. Create one when there are multiple implementations, when policy may change, or when a high-level class should not know a low-level detail.


Inheritance models a true is-a relationship
Inheritance lets a subtype reuse and specialize behavior from a parent. Use it when every child is safely substitutable anywhere the parent is expected. This is the is-a test.

A Car is-a Vehicle. A Bus is-a Vehicle. A ParkingLot is not a VehicleManager child; it has levels, spots, and policies. If the relationship is role, ownership, or configuration, composition is usually cleaner.

public abstract class Vehicle {
    private final String plate;

    protected Vehicle(String plate) {
        this.plate = plate;
    }

    public String plate() {
        return plate;
    }

    public abstract int requiredSpots();
}

public final class Car extends Vehicle {
    public Car(String plate) {
        super(plate);
    }

    @Override
    public int requiredSpots() {
        return 1;
    }
}
Polymorphism lets one caller work with many implementations
Polymorphism means the same call can behave differently depending on the type involved.

Compile-time polymorphism is method overloading: the compiler chooses a method by parameter list. It is convenient for APIs but it does not replace a design seam.

Runtime polymorphism is method overriding: the object decides which implementation runs. This is what enables Strategy, State, Template Method, and most clean LLD extension points.

public final class NotificationService {
    public void send(String message) {
        send(message, Priority.NORMAL);
    }

    public void send(String message, Priority priority) {
        System.out.println(priority + ": " + message);
    }
}

public interface PricingPolicy {
    long priceInCents(Ticket ticket);
}

public final class HourlyPricingPolicy implements PricingPolicy {
    @Override
    public long priceInCents(Ticket ticket) {
        return ticket.hoursRoundedUp() * 200;
    }
}
Access modifiers are design tools
Access modifiers define your class boundary. In interviews, explain them as a way to protect invariants and reduce coupling, not as syntax trivia.

private for fields and helper methods that should never be called from outside.
package-private for collaborators inside the same package when no public API is needed.
protected sparingly for inheritance hooks; it widens the surface area for subclasses.
public only for stable behavior you are willing to support.
A strong Java LLD answer usually has private fields, public behavior methods, package-private helper classes where useful, and very few protected members.

public class Order {
    private final List<OrderLine> lines = new ArrayList<>();

    public void addItem(Product product, int quantity) {
        if (quantity <= 0) {
            throw new IllegalArgumentException("quantity must be positive");
        }
        lines.add(new OrderLine(product, quantity));
    }

    public List<OrderLine> lines() {
        return List.copyOf(lines);
    }
}
Abstract classes versus interfaces
Use an abstract class when related subclasses share state, constructor validation, or a partial algorithm. Use an interface when you want a capability or contract that unrelated classes can implement.

An abstract Vehicle can hold plate and size because every vehicle has that identity. A PricingPolicy interface is better because hourly pricing, surge pricing, and coupon pricing are strategies, not members of one family with shared state.

public abstract class Vehicle {
    private final String plate;

    protected Vehicle(String plate) {
        this.plate = plate;
    }

    public String plate() {
        return plate;
    }

    public abstract VehicleSize size();
}

public interface FeeCalculator {
    long calculateFee(Ticket ticket);
}
Composition models has-a relationships
Composition means one object owns or uses another object. It is the default choice for LLD because it keeps behavior swappable and avoids deep class hierarchies.

A ParkingLot has Levels. A Level has ParkingSpots. A CheckoutService has or receives a PaymentMethod. These are has-a relationships. If you model them with inheritance, you force unrelated concepts into one hierarchy and make extension harder.

public final class ParkingLot {
    private final List<Level> levels;
    private final PricingPolicy pricingPolicy;

    public ParkingLot(List<Level> levels, PricingPolicy pricingPolicy) {
        this.levels = List.copyOf(levels);
        this.pricingPolicy = pricingPolicy;
    }

    public long feeFor(Ticket ticket) {
        return pricingPolicy.priceInCents(ticket);
    }
}
Mapping pillars to interview classes
When you present an LLD solution, tie every class decision back to an OOP pillar:

Encapsulation: this class owns this state and enforces this invariant.
Abstraction: this interface hides a policy or external dependency.
Inheritance: these subclasses are true specializations of the parent.
Polymorphism: the caller uses the contract and the concrete object supplies behavior.
This makes your design sound intentional. Instead of saying I added a class, say the Cart owns line-item mutations, the PricingPolicy abstracts discount logic, and runtime polymorphism lets new pricing rules be added without touching CheckoutService.

Diagrams
Inheritance and runtime polymorphism

Expand
«abstract»

Animal

-String name

+speak() : String

Dog

+speak() : String

Cat

+speak() : String

«interface»

SoundMaker

+makeSound(Animal) : String

DefaultSoundMaker

+makeSound(Animal) : String

Kennel

-List<Animal> animals

-SoundMaker soundMaker

+playAllSounds() : List<String>

Kennel stores Animal references and calls speak through the abstract type. Dog and Cat provide the runtime behavior, while SoundMaker is a replaceable capability.
Comparisons
Abstract class vs interface

Dimension	Abstract class	Interface	Interview guidance
Primary purpose	Share common state or a partial base algorithm	Define a capability or contract	Use the narrowest abstraction that captures variation
State	Can hold instance fields and constructor validation	Should not hold per-object mutable state	Put identity and shared validation in an abstract class only when all children need it
Inheritance limit	A class can extend only one abstract class	A class can implement many interfaces	Prefer interfaces for cross-cutting capabilities such as payable, searchable, or notifiable
Best LLD example	Vehicle base class with plate and size	PricingPolicy or PaymentMethod contract	Abstract class for family identity; interface for swappable behavior
Inheritance vs composition

Question	Inheritance	Composition	Decision rule
Relationship	Is-a	Has-a or uses-a	If the sentence is not naturally is-a, do not extend
Change impact	Parent changes can affect all children	Collaborators can be swapped independently	Composition is safer when behavior changes frequently
Interview signal	Good for stable taxonomies	Good for policies, ownership, and dependencies	Default to composition unless subtype substitutability is obvious
Example	Car extends Vehicle	ParkingLot has PricingPolicy	Use inheritance for identity and composition for collaboration
Java access modifiers in LLD

Modifier	Visible from	Typical LLD use
private	Only the declaring class	Fields, helper methods, and invariant-preserving state
package-private	Classes in the same package	Internal helpers that should not become public API
protected	Subclasses and same package	Rare extension hooks in abstract base classes
public	Every caller	Stable behavior that represents the class contract
Best Practices
✓
Start with responsibilities, not fields. A class should own behavior, not just data.

✓
Keep fields private and expose intention-revealing methods such as reserve, cancel, pay, or assign.

✓
Use interfaces for policies that vary, such as pricing, matching, routing, notification, or payment.

✓
Use abstract classes only when subclasses share identity, state, validation, or a fixed algorithm skeleton.

✓
Prefer composition for services and owned parts. Deep inheritance hierarchies are hard to explain and harder to change.

✓
When introducing polymorphism, show the caller depending on the parent type or interface.

✓
Name invariants explicitly in the interview, such as one vehicle per spot or balance cannot go negative.

✓
Return immutable views or copies instead of exposing mutable internal collections.

Common Mistakes
×
Using inheritance because two classes share fields, even when there is no true is-a relationship.

×
Creating an interface for every class without a second implementation or clear variation point.

×
Putting validation in controllers instead of inside the domain object that owns the state.

×
Making fields public or returning mutable lists, allowing callers to bypass invariants.

×
Confusing overloading with runtime polymorphism and claiming it enables open-ended extension.

×
Using protected fields as a shortcut, which lets subclasses corrupt parent state.

×
Building one god class that knows every rule instead of assigning behavior to domain objects and policies.

×
Choosing inheritance for pricing, payment, or allocation policies when composition with an interface would be cleaner.

Quiz
0/7 answered

1.What is the strongest reason to keep fields private in an LLD class?


A
It makes every method run faster

B
It prevents callers from bypassing invariants

C
It removes the need for constructors

D
It forces the class to be immutable
2.Which relationship is the best fit for inheritance?


A
ParkingLot has many Levels

B
CheckoutService uses PaymentMethod

C
Car is a Vehicle

D
Order has many OrderLines
3.What is runtime polymorphism in Java?


A
Choosing a method by parameter list at compile time

B
Choosing an overridden method based on the actual object type

C
Making all methods static

D
Copying fields from a parent class
4.When is an interface most useful in an LLD answer?


A
When a behavior has multiple implementations or may vary

B
When a class has too many fields

C
When you want to avoid writing constructors

D
When every method should be private
5.Which statement best describes abstraction?


A
It means every class must be abstract

B
It hides unnecessary details behind a small contract

C
It means all data should be global

D
It is the same as method overloading
6.Why is composition often preferred over inheritance for policies?


A
It makes Java ignore access modifiers

B
It allows a policy object to be swapped without changing the owner class hierarchy

C
It prevents all runtime errors

D
It removes the need for interfaces
7.What is compile-time polymorphism in Java?


A
Method overloading

B
Method overriding

C
Interface injection

D
Object composition
Flashcards

Prompt
What does encapsulation protect?


Prompt
What does abstraction hide?


Prompt
When should you use inheritance?


Prompt
When should you prefer composition?


Prompt
What is compile-time polymorphism?


Prompt
What is runtime polymorphism?


Prompt
Abstract class or interface for Vehicle?


Prompt
Abstract class or interface for PricingPolicy?

Cheat Sheet
Four pillars: Encapsulation protects state; abstraction exposes a small contract; inheritance models true is-a subtype identity; polymorphism lets one caller work with many implementations.

Encapsulation in LLD: Keep fields private. Put validation and state changes inside the class that owns the invariant.

Abstraction in LLD: Use interfaces for variable policies and external dependencies. Keep contracts small.

Inheritance rule: Use only when the child can safely replace the parent. Car is-a Vehicle is valid; ParkingLot has Levels is composition.

Polymorphism: Overloading is compile-time convenience. Overriding is runtime extension and powers most design patterns.

Access modifiers: Private by default, public for stable behavior, package-private for internal helpers, protected only for deliberate subclass hooks.

Interview framing: For every class, say what it owns, what invariant it protects, what contract it exposes, and what variation point it keeps open.
