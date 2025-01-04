/*write a program that will convert distances measured in yards to distances mea­
sured in meters. The relationship is 1 meter equals 1.0936 yards. Write the program
to use cin to read in distances. The program should be a loop that does this calcu­
lation until it receives a zero or negative number for input.*/
#include <iostream>

int main() {
    int a, b, c, sum;
    std::cout << "---\n"
                 "Integers a, b, and c will be summed.\n"
                 "\n";
    for( ; ; ){
        std::cout << "Input a, b, and c: ";
        std::cin >> a >> b >> c;
        if(!std::cin) break;
        sum = a + b + c;
        std::cout << "\n"
                 "      a + b + c = " << sum << "\n"
                 "\n";
    }
    std::cout << "\nBye!\n\n";
    return 0;
}
    
//g++ P619_Exercise3.cpp
//./a.out
/*

*/

