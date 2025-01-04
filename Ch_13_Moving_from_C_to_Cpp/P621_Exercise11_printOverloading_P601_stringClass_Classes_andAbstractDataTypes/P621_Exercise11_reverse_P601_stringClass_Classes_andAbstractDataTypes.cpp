/*Add to the class s t r i ng in Section 13.4, “Classes and Abstract Data Types,” on page
601, a member function void print(int pos, int k). This function overloads
print() and is meant to print the k characters of the string starting at position pos.*/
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
        void print(int pos, int k){
            if (pos < 0 || pos >= len || k <= 0){
                std::cout << "Invalid position or length" << std::endl;
                return;
            }
            for (int i = pos; i < pos + k && i < len; ++i){
                std::cout << s[i];
            }
            std::cout << std::endl;
        }
        void reverse()
        {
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
    s1.print(3, 8); // Example usage of the overloaded print function
    s1.reverse();
    s1.print();
    s1.print(3, 8); // Example usage of the overloaded print function
    return 0;
}


//g++ P621_Exercise11_reverse_P601_stringClass_Classes_andAbstractDataTypes.cpp
//./a.out
/*
My name is Charles Babbage.
Length: 27
name is 
.egabbaB selrahC si eman yM
Length: 27
abbaB se
*/

