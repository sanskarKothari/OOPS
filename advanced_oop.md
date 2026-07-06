# Advanced C++ OOP Topics for Interviews

# 1. Access Specifiers

Access specifiers control who can access class members.

## Public

Accessible from anywhere.

```cpp
class Test {
public:
    int x;
};
```

## Private

Accessible only inside the class.

```cpp
class Test {
private:
    int x;
};
```

## Protected

Accessible inside the class and derived classes.

```cpp
class Test {
protected:
    int x;
};
```

| Specifier | Same Class | Derived Class | Outside Class |
| --------- | ---------- | ------------- | ------------- |
| public    | Yes        | Yes           | Yes           |
| protected | Yes        | Yes           | No            |
| private   | Yes        | No            | No            |

---

# 2. Copy Constructor

A copy constructor creates a new object from an existing object.

Syntax:

```cpp
ClassName(const ClassName& obj);
```

Example:

```cpp
Student s1("Gajanand");
Student s2 = s1;
```

Here `s2` is created using the copy constructor.

---

## Shallow Copy

Copies only values.

Problem:

```cpp
int* ptr;
```

Both objects may point to the same memory location.

When one object frees memory, the other object becomes invalid.

---

## Deep Copy

Allocates separate memory for every object.

Each object owns its own resources.

Deep copy prevents memory corruption and double deletion.

---

# 3. Static Data Members

Static members belong to the class rather than individual objects.

Example:

```cpp
class Student {
public:
    static int count;
};
```

Memory is allocated only once.

All objects share the same variable.

---

## Static Member Function

Can access only static members.

Example:

```cpp
static void showCount();
```

Called using:

```cpp
Student::showCount();
```

---

# 4. Friend Function

A friend function is not a member of the class but can access private members.

Example:

```cpp
friend void display(Test t);
```

Use when an external function requires access to private data.

---

# 5. Friend Class

One class can access private members of another class.

Example:

```cpp
friend class Inspector;
```

Useful when two classes work closely together.

---

# 6. Operator Overloading

Allows operators to work with user-defined objects.

Normal:

```cpp
a + b
```

User-defined:

```cpp
Complex c3 = c1 + c2;
```

The operator is redefined for custom behavior.

Commonly overloaded operators:

```cpp
+
-
*
/
==
[]
()
<<
>>
```

---

# 7. Dynamic Memory Allocation

Memory allocated during runtime.

Allocation:

```cpp
int* ptr = new int;
```

Deallocation:

```cpp
delete ptr;
```

Array:

```cpp
int* arr = new int[10];
delete[] arr;
```

---

## Memory Leak

Occurs when memory is allocated but never released.

Bad:

```cpp
int* ptr = new int;
```

No delete statement.

Memory remains occupied.

---

# 8. Virtual Destructor

Used when deleting derived objects through base class pointers.

Without virtual destructor:

```cpp
Base* ptr = new Derived();
delete ptr;
```

Only Base destructor may run.

With virtual destructor:

```cpp
virtual ~Base() {}
```

Both destructors execute correctly.

Always make the base destructor virtual when polymorphism is involved.

---

# 9. Multiple Inheritance

A class inherits from multiple base classes.

Example:

```cpp
class C : public A, public B
{
};
```

Advantages:

* Code reuse
* Combines features

Disadvantages:

* Ambiguity
* Diamond Problem

---

# 10. Diamond Problem

Example:

```text
      A
     / \
    B   C
     \ /
      D
```

D receives two copies of A.

This causes ambiguity.

---

## Virtual Inheritance

Solution:

```cpp
class B : virtual public A
{
};

class C : virtual public A
{
};
```

Only one copy of A is inherited.

---

# 11. Upcasting

Derived object assigned to base pointer.

```cpp
Base* ptr = new Derived();
```

Always safe.

Used extensively in runtime polymorphism.

---

# 12. Downcasting

Base pointer converted back to derived pointer.

```cpp
Derived* d = dynamic_cast<Derived*>(ptr);
```

Used when derived-specific functionality is needed.

---

# 13. References vs Pointers

## Reference

```cpp
int x = 10;
int& ref = x;
```

Characteristics:

* Must be initialized
* Cannot be null
* Cannot be changed to refer to another variable

---

## Pointer

```cpp
int* ptr = &x;
```

Characteristics:

* Can be null
* Can point elsewhere
* Requires dereferencing

---

| Feature      | Reference | Pointer |
| ------------ | --------- | ------- |
| Null         | No        | Yes     |
| Reassignment | No        | Yes     |
| Dereference  | No        | Yes     |
| Safer        | Yes       | No      |

---

# Interview Tips

Understand:

* Constructor
* Destructor
* Copy Constructor
* Shallow vs Deep Copy
* Static Members
* Friend Functions
* Operator Overloading
* Virtual Functions
* Virtual Destructor
* Multiple Inheritance
* Dynamic Memory
* References vs Pointers

These topics cover almost all OOP questions commonly asked in internships, placements, and beginner-to-intermediate C++ interviews.
