/*13.10 Exceptions
C++ introduces an exception-handling mechanism that is sensitive to context. The con­
text for raising an exception will be a try block. Handlers declared using the keyword
catch are found at the end of a try block.
An exception is raised by using the throw expression. The exception will be handled
b y invoicing an appropriate handler selected from a list o f handlers found immediately
after the handler’s try block. A simple example of all this is
*/
#include <iostream>
#include <cstring>
#include <fstream>

// template stack implementation
template <class TYPE>
class stack{
    public:
        stack(int size = 1000) : max_len(size){ //stack constructor with exceptions
            if(size < 1)
                throw(size);//want a positive number
            s = new TYPE[size];
            if(s == 0) // if new returns 0 when it fails
                throw("FREE STORE EXHAUSTED");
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
     double rec(){return re;};
     double imc(){return im;};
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
    try{
        int n;
        std::cout << "Input the size of char-type stack" << std::endl;
        std::cin >> n;
        stack<char> stk_ch(n); // n element char stack
        for(int i = 0; i < n; ++i)
            stk_ch.push('A' + i);
        std::cout << "Char stack: " << std::endl;
        while (!stk_ch.empty())    {
            std::cout << "Popped char element of stack: "
            << stk_ch.pop() << std::endl;
        }
    }catch(int n){
        std::cerr << "An incorrect size of stack n" << '\n';
    }catch(char* error){
        std::cerr << "Free store exhaustion" << '\n';
    }
            
    // Using stack for char* (strings)
    try
    {
        std::ifstream infile("P614_stackClass_OOP_Exceptions_tryCatch.cpp");
        if (!infile)
        {
            std::cerr << "Error: Could not open file." << std::endl;
            return 1;
        } 
        // Estimate the number of lines in the file for the stack size 
        int max_lines = 1000; // Just an arbitrary large number for stack size
        stack<char *> stk_str(max_lines);
        std::string line;
        while (std::getline(infile, line))
        { // Copy each line into a dynamically allocated char array
            char *line_cstr = new char[line.length() + 1];
            std::strcpy(line_cstr, line.c_str());
            stk_str.push(line_cstr);
        }
        infile.close();
        std::cout << "\n\nFile content in reverse order:" << std::endl;
        while (!stk_str.empty())
        {
            char *line_cstr = stk_str.pop();
            std::cout << line_cstr << std::endl;
            delete[] line_cstr; // Free the dynamically allocated memory
        }
    }
    catch (int n)
    {
        std::cerr << "An incorrect size of stack: " << n << '\n';
    }
    catch (const char *error)
    {
        std::cerr << "Error: " << error << '\n';
    }

    try{
            // Array of complex numbers
            complex c[] = {complex(1.0, 2.0), complex(3.0, 4.0), complex(5.0, 6.0)};
        int n = sizeof(c) / sizeof(complex);
        // Stack for complex numbers
        stack<complex> stk_cmplx(100); // 100 element complex stack
        // Initialize stack with complex numbers
        init(c, stk_cmplx, n);
        // Pop and print all complex numbers from the stack
        while (!stk_cmplx.empty())
        {
            complex pop_complex = stk_cmplx.pop();
            std::cout << "Popped complex number: "
                      << pop_complex.rec() << " + I * "
                      << pop_complex.imc() << std::endl;
        }
    }catch (int n){
        std::cerr << "An incorrect size of stack: " << n << '\n';
    }catch (const char *error)
    {
        std::cerr << "Error: " << error << '\n';
    }
    return 0;
    }

//g++ P614_stackClass_OOP_Exceptions_tryCatch.cpp
//./a.out
/*

*/

/*The first throw Q has an integer argument and matches the c a t c h (i nt n) signa­
ture. This handler is expected to p erform an appropriate action where an incorrect
array size has been passed as an argument to the constructor. For example, an error
message and abort are normal. The second throw() has a pointer to char argument
and matches the ca tc h (c h a r* e r r o r ) signature.*/