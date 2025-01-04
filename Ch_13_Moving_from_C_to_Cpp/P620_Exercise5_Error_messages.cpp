/*Take a working program, omit each line in turn, and run it through your compiler.
Record the error messages each such deletion causes. For example, use the code
given in exercise 3.*/
#include <iostream>

int main() {
    int a, b, c, sum;
    std::cout << "---\n"
                 "Integers a, b, and c will be summed.\n"
                 "\n";
    for( ; ; ){
        std::cout << "Input a, b, and c: ";
        std::cin >> a >> b >> c;
        if(!std::cin) break;
        sum = a + b + c;
        std::cout << "\n"
                 "      a + b + c = " << sum << "\n"
                 "\n";
    }
    std::cout << "\nBye!\n\n";
    return 0;
}
    
//g++ P619_Exercise3.cpp
//./a.out
/*
//#include <iostream>
P620_Exercise5_Error_messages.cpp: In function ‘int main()’:
P620_Exercise5_Error_messages.cpp:8:10: error: ‘cout’ is not a member of ‘std’
     std::cout << "---\n"
          ^~~~
P620_Exercise5_Error_messages.cpp:12:14: error: ‘cout’ is not a member of ‘std’
         std::cout << "Input a, b, and c: ";
              ^~~~
P620_Exercise5_Error_messages.cpp:13:14: error: ‘cin’ is not a member of ‘std’
         std::cin >> a >> b >> c;
              ^~~
P620_Exercise5_Error_messages.cpp:14:18: error: ‘cin’ is not a member of ‘std’
         if(!std::cin) break;
                  ^~~
P620_Exercise5_Error_messages.cpp:16:14: error: ‘cout’ is not a member of ‘std’
         std::cout << "\n"
              ^~~~
P620_Exercise5_Error_messages.cpp:20:10: error: ‘cout’ is not a member of ‘std’
     std::cout << "\nBye!\n\n";
          ^~~~
*/

/*//int main() {
P620_Exercise5_Error_messages.cpp:8:10: error: ‘cout’ in namespace ‘std’ does not name a type
     std::cout << "---\n"
          ^~~~
In file included from P620_Exercise5_Error_messages.cpp:4:0:
/usr/include/c++/7/iostream:61:18: note: ‘std::cout’ declared here
   extern ostream cout;  /// Linked to standard output
                  ^~~~
P620_Exercise5_Error_messages.cpp:11:5: error: expected unqualified-id before ‘for’
     for( ; ; ){
     ^~~
P620_Exercise5_Error_messages.cpp:11:14: error: expected unqualified-id before ‘)’ token
     for( ; ; ){
              ^
P620_Exercise5_Error_messages.cpp:20:10: error: ‘cout’ in namespace ‘std’ does not name a type
     std::cout << "\nBye!\n\n";
          ^~~~
In file included from P620_Exercise5_Error_messages.cpp:4:0:
/usr/include/c++/7/iostream:61:18: note: ‘std::cout’ declared here
   extern ostream cout;  /// Linked to standard output
                  ^~~~
P620_Exercise5_Error_messages.cpp:21:5: error: expected unqualified-id before ‘return’
     return 0;
     ^~~~~~
P620_Exercise5_Error_messages.cpp:22:1: error: expected declaration before ‘}’ token
 }
 ^
*/
