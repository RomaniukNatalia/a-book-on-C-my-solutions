/*Add to the class string in Section 13.4, “Classes and Abstract Data Types,” on page
601, a member function re v e rs e . This function reverses the underlying representation
of the character sequence stored in the private member s.*/
//We added the reverse member function to the string class that uses the reverse function from the stack header.
//An elementary implementation of type string.
#include <iostream>
#include "P612_stackClass_OOP_Templates.h"

const int max_len = 255;

class string{
    public: //universal access
        void assign(const char* st){
            strcpy(s, st);
            len = strlen(st);
        }
        int length(){return len;}
        void print(){std::cout << s << "\nLength: " << len << "\n";}
        void reverse() { 
            ::reverse(s, len); // Use the reverse function from the stack header
        }
    private: // restricted access to member functions
        char s[max_len]; // implementation by character array
        int len;
};

int main() {
    string s1;
    char t[40] = {"My name is Charles Babbage."};
    s1.assign(t);
    s1.print();
    s1.reverse();
    s1.print();
    return 0;
}


//g++ P621_Exercise10_reverse_P601_stringClass_Classes_andAbstractDataTypes.cpp
//./a.out
/*
My name is Charles Babbage.
Length: 27
.egabbaB selrahC si eman yM
Length: 27
*/

