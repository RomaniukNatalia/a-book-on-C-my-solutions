/*The term overloading refers to the practice o f giving several meanings to an operator or
a function. The meaning selected depends on the types o f the arguments used by the
operator or function. Let us overload the function p ri nt in the previous example. This
will be a second definition o f the p ri nt function.
It is also possible to overload most o f the C operators. For example, let us overload +
to mean concatenate two strings. To do this we need two new keywords: f ri end and
o p e ra to r. The keyword o p e ra to r precedes the operator token and replaces what
would otherwise be a function name in a function declaration. The keyword f r i end
gives a function access to the private members o f a class variable. A f r i end function is
not a member o f the class but has the privileges o f a member function in the class in
which it is declared.*/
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
        void print(int n){
            for(int i = 0; i < n; ++i)
                std::cout << s << std::endl;
        }
        friend string operator+(const string& a, const string& b);//friend gives a function access to the private members o f a class variable.
    private: // restricted access to member functions
        char s[max_len]; // implementation by character array
        int len;
};

string operator+(const string& a, const string& b){
    //The references to temp.s, a.s , and b.s are allowed because this function 
    //is a friend of class string .
    string temp;
    temp.assign(a.s);
    temp.len = a.len + b.len;
    if(temp.len < max_len)
        strcat(temp.s, b.s);
    else
        std::cerr << "Max length exceeded in concatenation.\n";
    return temp;
}

void print(const char *c){//file scope print definition
    std::cout << c << "\nLength: " << strlen(c) << "\n";
}

int main() {
    string one, two, both;
    char three[40] = {"My name is Charles Babbage."};
    one.assign("My name is Alan Turing.");
    two.assign(three);
    print(three); //file scope print call
    if(one.length() <= two.length())
        one.print();
    else
        two.print();

    both = one + two; //plus overloaded to be concatenate
    both.print(); 
    return 0;
}


//g++ P603_stringClass_OperatorOverloading.cpp
//./a.out
/*
My name is Charles Babbage.
Length: 27
My name is Alan Turing.
Length: 23
My name is Alan Turing.My name is Charles Babbage.
Length: 50
*/

