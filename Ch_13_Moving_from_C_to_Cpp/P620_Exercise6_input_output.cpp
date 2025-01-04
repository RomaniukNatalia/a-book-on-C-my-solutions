/*Write a program that asks interactively for your name and age and responds with
Hello name, next year you will be next_age
where next_age is age + 1,
*/
#include <iostream>
#include <cstring>

int main() {
    int age;
    std::string name;
    std::cout << "What is your name? \n\tName: ";
    std::cin >> name;
    std::cout << "\nHow old are you? \n\tAge: ";
    std::cin >> age;
    int next_age = age + 1;
    std::cout << "Hello " << name 
              << ", next year you will be " << next_age 
              << "." << std::endl;
    return 0;
}

//g++ P620_Exercise6_input_output.cpp
//./a.out
/*
What is your name? 
        Name: Nataliia

How old are you? 
        Age:38
Hello Nataliia, next year you will be 39.
*/

