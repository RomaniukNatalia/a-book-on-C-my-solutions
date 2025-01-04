/*let's write some test programs to illustrate the different behaviors of function 
declarations at different scopes. These behaviors can lead to various results
 depending on where and how the functions are declared.*/
 //1_1. Function Declarations at local Scope
 #include <iostream>

// Function declarations at file scope
int f(int);

double add_f() {
    double f(double);//This declaration shadows any f(double) function that might be declared at file scope.
    return (f(1) + f(1.0)); // Calls the appropriate f based on the argument type 0.5 + 0.5
}

int main() {
    std::cout << "add_f() = " << add_f() << std::endl;
    return 0;
}

// Function definitions
int f(int x) {
    return x * 2;
}

double f(double x) {
    return x / 2;
}

//g++ 1_1_function_declaration_at_file_scope.cpp
// ./a.out
// add_f() = 1