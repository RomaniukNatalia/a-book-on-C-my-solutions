/*Using stream I/O, write on the screen the words
she sells sea shells by the seashore
(a) all on one line, (b) on three lines, (c) inside a box.
*/
#include <iostream>
#include <cstring>

int main() {
    std::string s = "she sells sea shells by the seashore";
    std::cout << "(a) " << s << std::endl;
    std::cout << "(b) she sells\n sea shells\n by the seashore" << std::endl;

    int length = s.length();
    // Print the top border of the box
    for (int i = 0; i < length + 8; i++){
        std::cout << "*";
    }
    std::cout << std::endl;
    // Print the string inside the box with padding
    std::cout << "* (c) " << s << " *" << std::endl;
    // Print the bottom border of the box
    for (int i = 0; i < length + 8; i++){
        std::cout << "*";
    }
    std::cout << std::endl;
    return 0;
}

//g++ P619_Exercise1_input_output.cpp
//./a.out
/*
(a) she sells sea shells by the seashore
(b) she sells
 sea shells
 by the seashore
********************************************
* (c) she sells sea shells by the seashore *
********************************************
*/

