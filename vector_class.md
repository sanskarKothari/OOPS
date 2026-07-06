# Implementing a Dynamic Vector Class in C++

## What is a Vector?

A vector is a dynamic array that can grow and shrink during runtime.

Unlike a normal array:

```cpp
int arr[5];
```

the size is fixed.

A vector automatically allocates larger memory when it becomes full.

---

# Features We Will Implement

* Dynamic memory allocation
* push_back()
* pop_back()
* size()
* capacity()
* operator[]
* display()

---

# Internal Working

A vector maintains three variables:

```cpp
int* data;
int size;
int capacity;
```

Example:

```text
Capacity = 4
Size = 3

+----+----+----+----+
| 10 | 20 | 30 |    |
+----+----+----+----+
```

---

# Push Back Operation

When space is available:

```text
Size = 3
Capacity = 4

push_back(40)
```

Result:

```text
Size = 4
Capacity = 4
```

---

# Resizing

Suppose:

```text
Size = 4
Capacity = 4
```

Now:

```cpp
push_back(50);
```

Vector becomes full.

Steps:

1. Create new array of double capacity.
2. Copy old elements.
3. Delete old array.
4. Update pointer.
5. Insert new element.

```text
Old Capacity = 4
New Capacity = 8
```

---

# Time Complexity

| Operation | Complexity   |
| --------- | ------------ |
| push_back | O(1) Average |
| pop_back  | O(1)         |
| access    | O(1)         |
| resize    | O(n)         |

---

# Constructor

Constructor initializes:

```cpp
capacity = 1;
size = 0;
```

and allocates memory.

---

# Destructor

Destructor releases allocated memory.

```cpp
delete[] data;
```

Without a destructor, memory leaks may occur.

---

# Why Double the Capacity?

Suppose we increase capacity by only 1 every time.

```text
1 → 2 → 3 → 4 → 5
```

Too many reallocations.

Instead:

```text
1 → 2 → 4 → 8 → 16
```

This gives efficient O(1) amortized insertion.

---

# Relation with STL Vector

STL vector internally uses the same idea:

* Dynamic array
* Automatic resizing
* Contiguous memory
* Random access

The real STL vector is more optimized and contains many additional functions.

---

# Key Interview Concepts

* Dynamic Memory Allocation
* Constructor
* Destructor
* Deep Copy
* Operator Overloading
* Resizing Strategy
* Time Complexity

This implementation demonstrates how a simplified version of STL vector works internally.
