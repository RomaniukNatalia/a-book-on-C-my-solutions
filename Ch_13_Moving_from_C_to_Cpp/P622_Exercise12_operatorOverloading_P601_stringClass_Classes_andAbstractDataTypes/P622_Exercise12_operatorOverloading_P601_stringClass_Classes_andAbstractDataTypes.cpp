/*Overload the operator* in class s t r i ng. Its member declaration will be
string string::oerator*(int n);
The expression s * k will be a string that is k copies of the string s. Check that this
does not overrun storage.*/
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
        void reverse(){
            ::reverse(s, len); // Use the reverse function from the stack header
        }
        //Overload the operator* in the string class 
        //to create a string that is n copies of the original string
        string operator*(int n){
            string result;
            if (n <= 0 || len * n >= max_len){
                result.assign("");
            }else            {
                char temp[max_len] = "";
                for (int i = 0; i < n; ++i){
                    strcat(temp, s);
                }
                result.assign(temp);
            }
            return result;
        }
    private:             // restricted access to member functions
        char s[max_len]; // implementation by character array
        int len;
};

int main() {
    string s1;
    char t[40] = {"My name is Charles Babbage."};
    s1.assign(t);
    s1.print();
    s1.print(3, 8); // Example usage of the overloaded print function
    
    string s2 = s1 * 5; // Create a string with 3 copies of s1 
    s2.print();

    s1.reverse();
    s1.print();
    s1.print(3, 8); // Example usage of the overloaded print function
    return 0;
}


//g++ P622_Exercise12_operatorOverloading_P601_stringClass_Classes_andAbstractDataTypes.cpp
//./a.out
/*
My name is Charles Babbage.
Length: 27
name is 
My name is Charles Babbage.My name is Charles Babbage.My name is Charles Babbage.My name is Charles Babbage.My name is Charles Babbage.
Length: 135
.egabbaB selrahC si eman yM
Length: 27
abbaB se
*/

