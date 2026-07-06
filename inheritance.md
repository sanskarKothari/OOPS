# Inheritance in C++

## What is Inheritance?

Inheritance is an Object-Oriented Programming (OOP) concept that allows one class to acquire the properties and behaviors of another class.

The existing class is called the **Base Class** (Parent Class), and the new class is called the **Derived Class** (Child Class).

Inheritance promotes code reusability because common features can be written once in the base class and reused by multiple derived classes.

---

## Why Use Inheritance?

* Reduces code duplication.
* Improves code reusability.
* Makes programs easier to maintain.
* Establishes a relationship between classes.

---

## Basic Syntax

```cpp
class Base {
    // members
};

class Derived : public Base {
    // additional members
};
```

The derived class inherits the accessible members of the base class.

---

## Example

Consider a vehicle.

Common properties:

* Brand
* Speed
* Start Engine

Instead of rewriting these for every vehicle type, create a base class `Vehicle` and derive classes such as `Car`, `Bike`, and `Truck`.

---

## Types of Inheritance

### Single Inheritance

One derived class inherits from one base class.

```text
Animal
   |
   |
 Dog
```

---

### Multilevel Inheritance

A class inherits from another derived class.

```text
Animal
   |
 Mammal
   |
  Dog
```

---

### Multiple Inheritance

A class inherits from more than one base class.

```text
Teacher     Researcher
      \     /
       \   /
      Professor
```

---

### Hierarchical Inheritance

Multiple classes inherit from the same base class.

```text
      Animal
      /    \
    Dog    Cat
```

---

### Hybrid Inheritance

Combination of two or more inheritance types.

---

## Access Modes in Inheritance

### Public Inheritance

```cpp
class Child : public Parent
```

* Public members remain public.
* Protected members remain protected.

---

### Protected Inheritance

```cpp
class Child : protected Parent
```

* Public and protected members become protected.

---

### Private Inheritance

```cpp
class Child : private Parent
```

* Public and protected members become private.

---

## Benefits of Inheritance

* Code Reusability
* Extensibility
* Easier Maintenance
* Better Organization of Classes
* Supports Polymorphism

---

## Key Points

* Inheritance represents an **"is-a"** relationship.
* A derived class can access public and protected members of the base class.
* Constructors are not inherited, but base class constructors are called when derived objects are created.
* Private members are inherited but cannot be directly accessed by the derived class.
