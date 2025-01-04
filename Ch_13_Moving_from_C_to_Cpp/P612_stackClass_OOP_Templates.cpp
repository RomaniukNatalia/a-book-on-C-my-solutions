/*13.9 Templates
C++ uses the keyword tempi ate to provide parametric polymorphism. Parametric poh -
morphism allows the same code to be used with respect to different types, where the
type is a parameter o f the code body. The code is written generically to act on cl ass T.
The template is used to generate different actual classes when c la s s T is substituted
for with an actual type.
An especially important use for this technique is in writing generic container classes
A container class is used to contain data o f a particular type. Stacks, vectors, trees, and
lists are all examples o f standard container classes. We shall develop a stack container
class as a parameterized type.
*/
#include <iostream>
#include <cstring>

// template stack implementation
template <class TYPE>
class stack{
    public:
        stack(int size = 1000) : max_len(size){
            s = new TYPE[size];
            top = EMPTY;
        }
        ~stack(){delete []s;}
        void reset(){top =  EMPTY;}
        void push(TYPE c){s[++top] = c;}
        TYPE pop(){return s[top--];}
        TYPE top_of(){return s[top];}
        bool empty(){return top == EMPTY;}
        bool full(){return top == max_len - 1;}
    private:
        enum {EMPTY = -1};
        TYPE* s;
        int max_len;
        int top;
};

class complex{
    private:
        double re, im;

    public:
        // Default constructor
        complex() : re(0), im(0) {}
        // Parameterized constructor
        complex(double r, double i) : re(r), im(i) {};
        double rec() { return re; };
        double imc() { return im; };
};

//Reversing a series of char* represented strings
void reverse(char *str[], int n){
    stack<char*> stk(n); //this stack holds char*
    for(int i = 0; i < n; ++i)
        stk.push(str[i]);
    for(int i = 0; i < n; ++i)
        str[i] = stk.pop();
}

//Initializing a stack of complex numbers from an array
void init(complex c[], stack<complex>& stk, int n){
    for(int i = 0; i < n; ++i)
        stk.push(c[i]);
}

int main() {
    /*This mechanism saves us rewriting class declarations 
    where the only variation would be type declarations.*/
    // Using stack for char 
    stack<char> stk_ch; // 1000 element char stack
    stk_ch.push('A');
    stk_ch.push('B');
    stk_ch.push('C');
    std::cout << "Top of char stack: " << stk_ch.top_of() << std::endl;
    stk_ch.pop();
    std::cout << "Top after pop: " << stk_ch.top_of() << std::endl; 
    
    // Using stack for char* (strings) 
    stack<char*> stk_str(3); // 3 element char* stack
    char *str1 = const_cast<char *>("Hello");
    char *str2 = const_cast<char *>("World");
    stk_str.push(str1);
    stk_str.push(str2);
    std::cout << "\nTop of string stack: " << stk_str.top_of() << std::endl;
    stk_str.pop();
    std::cout << "Top after pop: " << stk_str.top_of() << std::endl; 
    std::cout <<  std::endl; 
    // Using stack for complex numbers
    // stack<complex> stk_cmplx(100); // 100 element complex stack
    // complex c1(1.0, 2.0);
    // complex c2(3.2, 4.89);
    // stk_cmplx.push(c1);
    // stk_cmplx.push(c2);
    // complex top_complex = stk_cmplx.top_of();
    // std::cout << "\nTop complex number: (" 
    //             << top_complex.rec() << ", " 
    //             << top_complex.imc() << ")" << std::endl;
    
    
    // Array of complex numbers
    complex c[] = {complex(1.0, 2.0), complex(3.0, 4.0), complex(5.0, 6.0)};
    int n = sizeof(c) / sizeof(complex); 
    // Stack for complex numbers 
    stack<complex> stk_cmplx(100); // 100 element complex stack 
    // Initialize stack with complex numbers 
    init(c, stk_cmplx, n); 
    // Pop and print all complex numbers from the stack
    while (!stk_cmplx.empty())    {
        complex pop_complex = stk_cmplx.pop();
        std::cout << "Popped complex number: "
         << pop_complex.rec() << " + I * " 
         << pop_complex.imc() << std::endl;
    }    
        return 0;
    }

//g++ P612_stackClass_OOP_Templates.cpp
//./a.out
/*
Top of char stack: C
Top after pop: B

Top of string stack: World
Top after pop: Hello

Popped complex number: 5 + I * 6
Popped complex number: 3 + I * 4
Popped complex number: 1 + I * 2
*/

/**/