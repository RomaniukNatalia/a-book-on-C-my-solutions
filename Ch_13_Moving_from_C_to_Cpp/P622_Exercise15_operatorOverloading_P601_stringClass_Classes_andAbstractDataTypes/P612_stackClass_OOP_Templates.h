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
#ifndef P612_STACKCLASS_OOP_TEMPLATES_H 
#define P612_STACKCLASS_OOP_TEMPLATES_H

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

//Generic reversal
template <class T>
void reverse(T str[], int n){
    stack<T> stk(n); 
    for(int i = 0; i < n; ++i)
        stk.push(str[i]);
    for(int i = 0; i < n; ++i)
        str[i] = stk.pop();
}

// //Reversing a series of char* represented strings
// void reverse(char *str[], int n){
//     stack<char*> stk(n); //this stack holds char*
//     for(int i = 0; i < n; ++i)
//         stk.push(str[i]);
//     for(int i = 0; i < n; ++i)
//         str[i] = stk.pop();
// }

// //Reversing a series of chars
// void reverse(char *str, int n){
//     stack<char> stk(n); //this stack holds char
//     for(int i = 0; i < n; ++i)
//         stk.push(str[i]);
//     for(int i = 0; i < n; ++i)
//         str[i] = stk.pop();
// }

//Initializing a stack of complex numbers from an array
void init(complex c[], stack<complex>& stk, int n){
    for(int i = 0; i < n; ++i)
        stk.push(c[i]);
}

#endif


