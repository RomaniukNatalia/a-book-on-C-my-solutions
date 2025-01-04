/*The C swapping function is
void swap(int *i, int *j){
    int temp;
    temp = *i;
    *i = *j;
    *j = temp;
}
Rewrite this using reference parameters and test it.
void swap(int& i, int& j);
*/
#include <iostream>

void swap(int &i, int &j) {
    int temp;
    temp = i;
    i = j;
    j = temp;
}

int main() {
    int i, j;  // Use regular integers instead of pointers
    std::cout << "Input i: i = ";
    std::cin >> i;
    std::cout << "Input j: j = ";
    std::cin >> j;

    swap(i, j);  // Pass the variables by reference
    
    std::cout << "After swapping:" << std::endl;
    std::cout << "i = " << i << std::endl;
    std::cout << "j = " << j << std::endl;
    
    return 0;
}


/*
g++ P621_Exercise8_swap_function.cpp
./a.out
Input i: i = 26
Input j: j = 34
After swapping:
i = 34
j = 26
*/




