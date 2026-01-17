# Take-Home Assignment for an American Financial Services Firm – Tagged Linear Algebra Evaluation

The task is to write a function in **C++** that evaluates a simple linear algebraic formula defined below. Then write a shared library wrapper (**dll/so**) that exports this function.

For the function, only elements in the **C++ standard library (up to C++17)** should be used.  
While the performance of the function is important, **correctness is the most crucial aspect**.

For this project, the **CMake build system** is to be used.  
The **source files** and the **CMake project files** are to be handed in.

---

## Basic Definitions

- We call a **vector** x of length n **tagged**, if it is paired with n unique, non-empty string identifiers.  
  - Example:  
    - Vector values: `(1, 5, 4)`  
    - Tags: `("apple", "bubblegum", "pidgeonhole")`

- We call a **matrix** A with k rows and m columns **tagged**, if its **rows and columns** are each paired with vectors of k and m unique, non-empty string identifiers respectively.  
  - Example matrix:
    ```
    1 2 3
    4 5 6
    ```
    - Row tags: `("pocket", "iron")`  
    - Column tags: `("apple", "icecream", "foxhole")`

- The **scalar product** of two tagged vectors x and y is defined as the **sum of the products of their elements that share a common tag**.

- The **product of a tagged matrix** A **and a tagged vector** x is defined as follows:
  - The result Ax is a tagged vector.
  - Its tags are equal to the **row tags of A**.
  - The value for a row tag `rowtag` in Ax equals the scalar product of:
    - vector x, and  
    - the corresponding row of A identified by `rowtag`.

---

## Problem Formulation

The task is to evaluate the **quadratic formula**:

x transpose multiplied by A multiplied by y

where:
- A is a tagged matrix
- x and y are tagged vectors

---

## Technical Specification

### User Interface

Write a function named **`evalFiles`** that evaluates the quadratic formula described above.

- The matrix and vectors are stored in **separate files** (format described below).
- The function must have **three arguments**:
  1. Path to the stored matrix **A**
  2. Path to the stored vector **x**
  3. Path to the stored vector **y**

This function **must be exported from the shared library**.

---

## Matrix and Vector File Formats

All matrix and vector elements are stored as **text** in separate input files.

### Vector File Format (x and y)

```
tag_0 tag_1 ... tag_n        // space-separated strings
val_0 val_1 ... val_n        // space-separated double values
```

### Matrix File Format (A)

```
row_tag_0 row_tag_1 ... row_tag_k     // space-separated row tags
col_tag_0 col_tag_1 ... col_tag_m     // space-separated column tags
a_00 a_01 ... a_0m                    // space-separated double values
a_10 a_11 ... a_1m
...
a_k0 a_k1 ... a_km
```

---
