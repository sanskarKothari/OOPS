# Encapsulation in C++

## What is Encapsulation?

Encapsulation is the process of combining data and the functions that operate on that data into a single unit (class) while restricting direct access to the data.

In simple words, encapsulation means **hiding data and controlling how it is accessed**.

---

## Why Do We Need Encapsulation?

Without encapsulation, anyone can directly modify the data of an object, which can lead to invalid or inconsistent values.

Encapsulation helps:

* Protect data from unauthorized access.
* Maintain data integrity.
* Improve code maintainability.
* Make programs more secure.

---

## How is Encapsulation Achieved?

Using:

* Classes
* Access Specifiers (`private`, `protected`, `public`)

Typically, data members are declared as `private`, and public member functions are provided to access or modify them.

---

## Access Specifiers

### Private

Members declared as `private` can only be accessed within the class.

```cpp
private:
    int balance;
```

---

### Public

Members declared as `public` can be accessed from outside the class.

```cpp
public:
    void deposit(int amount);
```

---

## Example

Consider a bank account.

The account balance should not be directly modified by users.

Instead, users should use functions such as:

* Deposit
* Withdraw
* Check Balance

The actual balance remains hidden inside the class.

---

## Benefits of Encapsulation

### Data Security

Prevents accidental or unauthorized modification of data.

### Better Control

Validation can be applied before modifying data.

### Code Maintainability

Internal implementation can change without affecting the user.

### Reusability

Well-encapsulated classes are easier to reuse in other programs.

---

## Key Points

* Encapsulation binds data and methods together.
* Data members are usually declared private.
* Public member functions provide controlled access.
* Encapsulation is one of the four pillars of Object-Oriented Programming.
* It improves security, reliability, and maintainability of software.
