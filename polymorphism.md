# Polymorphism in C++

## What is Polymorphism?

The word **Polymorphism** comes from:

* Poly = Many
* Morphism = Forms

Polymorphism means **one interface, many forms**.

The same function name or operation can behave differently depending on the object or arguments involved.

---

# Types of Polymorphism

C++ supports two types:

1. Compile-Time Polymorphism (Static Binding)
2. Run-Time Polymorphism (Dynamic Binding)

```text
Polymorphism
│
├── Compile Time
│   ├── Function Overloading
│   └── Operator Overloading
│
└── Run Time
    └── Function Overriding
```

---

# 1. Compile-Time Polymorphism

The compiler decides which function to call during compilation.

---

## Function Overloading

Multiple functions having the same name but different parameter lists.

### Example

```cpp
class Math {
public:
    int add(int a, int b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }
};
```

### Output

```text
add(2,3)    → 5
add(2,3,4)  → 9
```

---

## Rules for Function Overloading

Valid:

```cpp
show(int)
show(double)
show(int,int)
```

Invalid:

```cpp
int show(int)
double show(int)
```

Only changing return type is not overloading.

---

# Operator Overloading

Allows operators to work with user-defined objects.

### Example

```cpp
class Complex {
public:
    int real;

    Complex(int r) {
        real = r;
    }

    Complex operator+(Complex c) {
        return Complex(real + c.real);
    }
};
```

Now:

```cpp
Complex c3 = c1 + c2;
```

works just like integers.

---

# 2. Run-Time Polymorphism

The function call is decided during execution.

Achieved using:

* Inheritance
* Virtual Functions
* Function Overriding

---

# Function Overriding

A derived class provides its own implementation of a base class function.

### Base Class

```cpp
class Animal {
public:
    virtual void sound() {
        cout << "Animal Sound";
    }
};
```

### Derived Class

```cpp
class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog Barks";
    }
};
```

The derived version replaces the base version.

---

# Virtual Function

A virtual function allows C++ to determine which function should be called at runtime.

Syntax:

```cpp
virtual void sound();
```

Without `virtual`, C++ performs early binding.

With `virtual`, C++ performs late binding.

---

# Example of Runtime Polymorphism

```cpp
Animal* ptr;

Dog d;

ptr = &d;

ptr->sound();
```

Output:

```text
Dog Barks
```

Even though the pointer type is `Animal*`, the function of `Dog` is called.

This is runtime polymorphism.

---

# Early Binding vs Late Binding

## Early Binding

```cpp
Animal obj;
obj.sound();
```

Function selected during compilation.

---

## Late Binding

```cpp
Animal* ptr = &dog;
ptr->sound();
```

Function selected during execution.

Requires virtual functions.

---

# Pure Virtual Function

```cpp
virtual void sound() = 0;
```

A function with no implementation.

Used to create abstract classes.

---

# Abstract Class

```cpp
class Shape {
public:
    virtual void draw() = 0;
};
```

Cannot create objects of abstract classes.

Purpose:

* Define common interface
* Force derived classes to implement functions

---

# Overloading vs Overriding

| Feature              | Overloading  | Overriding   |
| -------------------- | ------------ | ------------ |
| Inheritance Required | No           | Yes          |
| Same Parameters      | No           | Yes          |
| Return Type          | Can differ   | Usually same |
| Binding              | Compile Time | Run Time     |
| Virtual Required     | No           | Yes          |

---

# Advantages of Polymorphism

* Code Reusability
* Flexibility
* Extensibility
* Cleaner Design
* Supports Dynamic Behavior

---

# Important Notes

* Overloading → Compile-Time Polymorphism
* Overriding → Run-Time Polymorphism
* Virtual Functions enable Run-Time Polymorphism
* Pure Virtual Functions create Abstract Classes
* Abstract Classes support Abstraction
