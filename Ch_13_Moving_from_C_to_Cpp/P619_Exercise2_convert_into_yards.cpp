/*write a program that will convert distances measured in yards to distances mea­
sured in meters. The relationship is 1 meter equals 1.0936 yards. Write the program
to use cin to read in distances. The program should be a loop that does this calcu­
lation until it receives a zero or negative number for input.*/
#include <iostream>

int main() {
    double distance_yards;
    while (true) {
        std::cout << "Input the distance measured in yards to convert it to distance measured in meters (enter 0 or negative to quit):" << std::endl;
        std::cout << "distance = ";
        std::cin >> distance_yards;
        
        if (distance_yards <= 0) {
            break;
        }

        double distance_meters = distance_yards / 1.0936;
        std::cout << distance_yards << " yards is " << distance_meters << " meters." << std::endl;
    }
    std::cout << "Program terminated." << std::endl;
    return 0;
}
    //1 byte = 8 bites
    //sizeof(short) = 2 byte = 2^(2*8) = 2^16-1 = 32767
    //sizeof(int) = 4 byte = 2^(4*8) = 2^32-1 = 2147483647
    //sizeof(long) = 8 byte = 2^(8*8) = 2^64-1 = 9223372036854775807

//g++ P619_Exercise2_convert_into_yards.cpp
//./a.out
/*

*/

