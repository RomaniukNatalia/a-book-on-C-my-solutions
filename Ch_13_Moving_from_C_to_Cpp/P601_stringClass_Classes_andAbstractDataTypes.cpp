/*Restricted access, or data hid­ing, is a feature of object-oriented programming.*/
// An elementary implementation of type string.
#include <iostream>
#include <string.h>

const int max_len = 255;

class string{
    public: //universal access
        void assign(const char* st){
            strcpy(s, st);
            len = strlen(st);
        }
        int length(){return len;}
        void print(){std::cout << s << "\nLength: " << len << "\n";}
    private: // restricted access to member functions
        char s[max_len]; // implementation by character array
        int len;
};

int main() {
    string one, two;
    char three[40] = {"My name is Charles Babbage."};
    one.assign("My name is Alan Turing.");
    two.assign(three);
    std::cout << three;
    std::cout << "\nLength: " << strlen(three) << std::endl;
    // P r in t s h o rte r o f one and two.
    if(one.length() <= two.length())
        one.print();
    else
        two.print();
    return 0;
}


//g++ P601_stringClass_Classes_andAbstractDataTypes.cpp
//./a.out
/*
My name is Charles Babbage.
Length: 27
My name is Alan Turing.
Length: 23
*/

