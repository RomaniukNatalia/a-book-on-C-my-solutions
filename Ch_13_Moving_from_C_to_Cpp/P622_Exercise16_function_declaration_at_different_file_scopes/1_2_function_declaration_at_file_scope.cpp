/*let's write some test programs to illustrate the different behaviors of function 
declarations at different scopes. These behaviors can lead to various results
 depending on where and how the functions are declared.*/
 //1_2. Function Declarations at local Scope
 #include <iostream>
 #include <iomanip>

// Function declarations at file scope
double f(double);

/*In the add_f() function, the declaration int f(int); shadows any f(int) function 
that might be declared at file scope. This means that within the add_f() function, 
any call to f with an int argument will use this locally declared f(int).*/
double add_f() {
    int f(int);
    return (f(1) + f(1.0)); // Calls the appropriate f based on the argument type 2 + 2
}

int main() {
    std::cout << std::fixed << std::setprecision(1) << "add_f() = " << add_f() << std::endl;
    return 0;
}

// Function definitions
int f(int x) {
    return x * 2;
}

double f(double x) {
    return x / 2;
}

//g++ 1_2_function_declaration_at_file_scope.cpp
// ./a.out
// add_f() = 4