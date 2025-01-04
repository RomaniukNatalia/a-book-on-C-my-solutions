/*let's write some test programs to illustrate the different behaviors of function 
declarations at different scopes. These behaviors can lead to various results
 depending on where and how the functions are declared.*/
 //3. Function Declarations with Internal Placement
#include <iostream>

// Function definitions
int f(int x) {
    return x * 2;
}

double f(double x) {
    return x / 2;
}

double add_f() {
    double f(double); // Local scope declaration for f(double)
    int f(int); // Local scope declaration for f(int)
    return (f(1) + f(1.0)); // Calls the appropriate f based on the argument type
}

int main() {
    std::cout << "add_f() = " << add_f() << std::endl;
    return 0;
}


//g++ Function_Declarations_with_InternalPlacement.cpp
// ./a.out
// add_f() = 2.5