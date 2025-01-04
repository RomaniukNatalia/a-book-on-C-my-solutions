/*In traditional C, but not in ANSI C or C++, the following code causes an error:
Explain the reason for this and why function prototypes in C++ avoid this problem.
Rewrite using iostream.h.*/
/*
In traditional C (before the ANSI C standard), functions like sqrt needed 
to be explicitly declared before being used. If a function was called without 
a prototype, the compiler would assume it returned an int, which could lead 
to errors when the actual return type was different (like double for sqrt). 
This implicit declaration could cause runtime errors or incorrect results.

Function prototypes in ANSI C and C++ solve this problem by requiring functions 
to be declared before they are used. This allows the compiler to check the return 
type and parameters, ensuring correct usage. It prevents assumptions about return 
types and helps catch errors at compile-time rather than at runtime.

In C++, including the correct headers ensures that the functions are declared properly, 
and the compiler can enforce type checking. For this example, using iostream instead 
of iostream.h and avoiding printf ensures type safety and leverages the advantages of C++.

Here's the corrected version using modern C++ practices:
*/
#include <iostream>
#include <cmath> // Correct header for math functions
#include <iomanip>

int main() {
    std::cout << std::fixed << std::setprecision(6);
    std::cout << sqrt(2) << " is the square root of 2." << std::endl;
    return 0;
}


/*
g++ P621_Exercise9_iostream.cpp
./a.out
1.414214 is the square root of 2.
*/



