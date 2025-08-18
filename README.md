# call.by.value-call.by.reference
### **Experiment 1: Call by Value**

**Aim:** To write a C++ program to demonstrate the concept of "call by value" in function arguments.

**Theory:** In "call by value," a function receives copies of the arguments passed to it. Any changes made to these arguments within the function are confined to the function's local scope and do not affect the original variables in the calling function.

**Algorithm:**
1.  Define a function `swap` that takes two integer arguments, `x` and `y`.
2.  Inside the `swap` function, use a temporary variable to exchange the values of `x` and `y`.
3.  In the `main` function, declare two integer variables, `a` and `b`, and initialize them.
4.  Call the `swap` function with `a` and `b` as arguments.
5.  Print the values of `a` and `b` in the `main` function to show that they remain unchanged after the function call.

### **Experiment 2: Call by Reference**

**Aim:** To write a C++ program to demonstrate the concept of "call by reference" using pointers.

**Theory:** In "call by reference," a function receives the memory addresses of the arguments instead of their values. This allows the function to directly access and modify the original variables. The changes made inside the function are reflected in the calling function.

**Algorithm:**
1.  Define a function `swap` that takes two integer pointers, `*x` and `*y`, as arguments.
2.  Inside the `swap` function, use a temporary variable to exchange the values at the memory addresses pointed to by `x` and `y`.
3.  In the `main` function, declare two integer variables, `x` and `y`, and initialize them.
4.  Call the `swap` function by passing the addresses of `x` and `y` using the address-of operator (`&`).
5.  Print the values of `x` and `y` in the `main` function to show that they have been swapped.

### **Experiment 3: Pass by Reference**

**Aim:** To write a C++ program to demonstrate the concept of "pass by reference" using reference variables.

**Theory:** "Pass by reference" provides an alternative to pointers for achieving "call by reference". Instead of passing a pointer, a reference variable is used as the function parameter. This allows the function to work on the original variable without explicit dereferencing.

**Algorithm:**
1.  Define a function `Increment` that takes an integer reference variable `&s` as an argument.
2.  Inside the `Increment` function, modify the value of `s` (e.g., `s = s + 5000`).
3.  Print the value of `s` inside the function to show the change.
4.  In the `main` function, declare an integer variable `sal` and initialize it.
5.  Call the `Increment` function by passing `sal` as an argument.
6.  Print the value of `sal` in the `main` function to show that the original variable's value has been modified.

### **Conclusion**

These experiments successfully demonstrated three different methods of passing arguments to functions in C++: call by value, call by reference, and pass by reference. Call by value works with copies and does not affect the original variables. Both call by reference (using pointers) and pass by reference (using reference variables) allow functions to directly modify the original variables of the calling function.
