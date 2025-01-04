#include <iostream>

inline void add3(int &s, int a, int b, int c = 0){s = a + b + c;}
inline double average(int s){return s / 3.0;}

int main() {
    int score_1, score_2, score_3, sum;
    std::cout << "\nEnter 3 scores: ";
    std::cin >> score_1 >> score_2 >> score_3;
    add3(sum, score_1, score_2, score_3);
    std::cout << "\n Sum = " << sum;
    std::cout << "\n Average = " << average(sum) << std::endl;
    add3(sum, 2 * score_1, score_2);// use of default value 0
    std::cout << "\n Weighted sum = " << sum << ".";
    std::cout << "\n Weighted average = " << average(sum) << ".\n";
    return 0;
}


//g++ P599_Functions_callByReference.cpp
//./a.out
// //Enter 3 scores: 56 98 34

//  Sum = 188
//  Average = 62.6667

//  Weighted sum = 210.
//  Weighted average = 70.

