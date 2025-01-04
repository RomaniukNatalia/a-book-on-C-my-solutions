// Miles are converted to kilometers
//T i t l e : mi_km
#include <iostream>

const double m_to_k = 1.609;

inline int convert(int mi){return (mi * m_to_k);}

int main() {
    int miles;
    do{
        std::cout << "Input distance in miles: ";
        std::cin >> miles;//sscanf("%d", &miles); in C
        std::cout << "\n Distance is " << convert(miles) << " km." << std::endl;
    } while (miles > 0);
    return 0;
}


//g++ P597_input_output.cpp
//./a.out
//Input distance in miles: 32641
// Distance is 52519 km.

