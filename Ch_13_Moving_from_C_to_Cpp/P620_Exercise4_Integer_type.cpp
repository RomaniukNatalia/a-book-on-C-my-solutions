/*write a program that will convert distances measured in yards to distances mea­
sured in meters. The relationship is 1 meter equals 1.0936 yards. Write the program
to use cin to read in distances. The program should be a loop that does this calcu­
lation until it receives a zero or negative number for input.*/
#include <cassert>
#include <iostream>
#include <limits>

int main() {
    int i, n;
    std::cout << "std::numeric_limits<long long>::max() = " 
              << std::numeric_limits<long long>::max() << std::endl;
    std::cout << "std::numeric_limits<unsigned long long>::max() = " 
              << std::numeric_limits<unsigned long long>::max() << std::endl;

    unsigned long long product = 1;
    std::cout << "The factorial of n will be computed.\n"
                 "\n"
                 "Input n: \n";
    std::cin >> n;
    assert(std::cin && n >= 0);

    for (i = 2; i <= n; ++i) {
        if (product > std::numeric_limits<unsigned long long>::max() / i) {
            std::cout << "The product is too large, cannot compute factorial for n = " << n << std::endl;
            std::cout << "The largest number for computation of factorial is n = " << i - 1 << std::endl;
            return 1;
        }
        product *= i;
    }

    std::cout << "\n"
                 "factorial(" << n << ") = " << product << "\n"
                 "\n";
    return 0;
}

    
//g++ P620_Exercise4_Integer_type.cpp
//./a.out
/*
std::numeric_limits<long long>::max() = 9223372036854775807
std::numeric_limits<unsigned long long>::max() = 18446744073709551615
The factorial of n will be computed.

Input n: 
20

factorial(20) = 2432902008176640000

$./a.out
std::numeric_limits<long long>::max() = 9223372036854775807
std::numeric_limits<unsigned long long>::max() = 18446744073709551615
The factorial of n will be computed.

Input n: 
21
The product is too large, cannot compute factorial for n = 21
The largest number for computation of factorial is n = 20
*/

 //1 byte = 8 bites
    //sizeof(short) = 2 byte = 2^(2*8) = 2^16-1 = 32767
    //sizeof(int) = 4 byte = 2^(4*8) = 2^32-1 = 2147483647
    //sizeof(long) = 8 byte = 2^(8*8) = 2^64-1 = 9223372036854775807
