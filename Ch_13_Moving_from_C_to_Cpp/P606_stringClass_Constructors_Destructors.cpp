/*13.6 Constructors and Destructors*/
// An implementation of dynamically allocated strings.
#include <iostream>
#include <string.h>

const int max_len = 255;

class string{
    public: //universal access
        /*A constructor is a member function whose name is the same as the class name. The
Iceyword new is an addition to the C language. It is a unary operator that takes as an
argument a data type that can include an array size. It allocates the appropriate amount
o f m em ory fro m free store to store this type, and returns the p oin ter value that
addresses this memory. In the preceding example, n + 1 bytes would be allocated from
free store.*/
        string(int n){s = new char[n + 1]; len = n;}//constructor
        string(const char *p){
            len = strlen(p);
            s = new char[len + 1];
            strcpy(s, p);
        }
        string(){len = 255; s = new char[255];}//default constructor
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
        /*Storage obtained
by new is persistent and is not automatically returned on block exit. When storage
return is desired, a destructor function must be included in the class. A destructor is
written as an ordinary member function whose name is the same as the class name pre­
ceded by the tilde symbol ~ . Typically, a destructor uses the unary operator d el ete or
del e te [ ] , another addition to the language, to automatically deallocate storage associ­
ated with a pointer expression. The delete[] is used anytime new ty p e ls iz e ] was
used fo r allocation.*/
        ~string(){delete []s;} //destructor
        friend string operator+(const string& a, const string& b);
    private: // restricted access to member functions
        char *s; // implementation by character array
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
    const char* str = "I came on foot.";
    string a("I came by bus."), b(str);
    string a1, b1(10), c1("I came by horse.");

    print(str); //file scope print call
    a.print();
    b.print();
    a1.print();
    b1.print();
    c1.print();
    
    string both = a + b; //plus overloaded to be concatenate
    both.print(); 
    return 0;
}


//g++ P606_stringClass_Constructors_Destructors.cpp
//./a.out
/*
I came on foot.
Length: 15
I came by bus.
Length: 14
I came on foot.
Length: 15

Length: 255

Length: 10
I came by horse.
Length: 16
I came by bus.I came on foot.
Length: 29
*/

