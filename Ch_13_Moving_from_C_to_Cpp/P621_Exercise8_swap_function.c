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
#include <stdio.h>

void swap(int *i, int *j) {
    int temp;
    temp = *i;
    *i = *j;
    *j = temp;
}

int main() {
    int i, j;
    printf("Input i: i = ");
    scanf("%d", &i);
    printf("Input j: j = ");
    scanf("%d", &j);

    swap(&i, &j);
    
    printf("After swapping:\n");
    printf("i = %d\n", i);
    printf("j = %d\n", j);
    
    return 0;
}

/*
gcc P621_Exercise8_swap_function.c
./a.out
Input i: i = 26
Input j: j = 34
After swapping:
i = 34
j = 26
*/



// #include <iostream>

// void swap(int &i, int &j) {
//     int temp;
//     temp = i;
//     i = j;
//     j = temp;
// }

// int main() {
//     int i, j;  // Use regular integers instead of pointers
//     std::cout << "Input i: i = ";
//     std::cin >> i;
//     std::cout << "Input j: j = ";
//     std::cin >> j;

//     swap(i, j);  // Pass the variables by reference
    
//     std::cout << "After swapping:" << std::endl;
//     std::cout << "i = " << i << std::endl;
//     std::cout << "j = " << j << std::endl;
    
//     return 0;
// }




