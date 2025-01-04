/*Write a program that prints out a table o f squares, square roots, and cubes. Use
either tabbing or strings of blanks to get a neatly aligned table.
*/
#include <iostream>
#include <iomanip>
#include <cmath>

int main() {
    int n;
    std::cout << "Input the number of numbers for which a table " 
                << "\nof squares, square roots, and cubes will be printed: n = ";
    std::cin >> n;
    
    // Print the table header
    std::cout << std::setw(5) << "i" << std::setw(12) << "i * i" << std::setw(20) << "square root" << std::setw(15) << "i * i * i" << std::endl;
    std::cout << "---------------------------------------------------------------" << std::endl;
    
    // Print the table rows
    for (int i = 1; i <= n; ++i) {
        std::cout << std::setw(5) << i
                  << std::setw(12) << i * i
                  << std::setw(20) << std::fixed << std::setprecision(5) << sqrt(i)
                  << std::setw(15) << i * i * i
                  << std::endl;
    }    
    
    return 0;
}

/*In this code:
To align a table to the right edge, you can use formatted output with std::setw from the <iomanip> library in C++.
std::setw is used to specify the width of the output field. This ensures that each column is right-aligned.
The widths are chosen based on the maximum possible size of the output values. Adjust these values if you expect larger numbers.
std::fixed ensures that the numbers are printed in fixed-point notation.
std::setprecision(5) sets the precision to five decimal places.*/

//g++ P621_Exercise7_print_table.cpp
//./a.out
/*
Input the number of numbers for which a table 
of squares, square roots, and cubes will be printed: n = 30
    i       i * i         square root      i * i * i
---------------------------------------------------------------
    1           1             1.00000              1
    2           4             1.41421              8
    3           9             1.73205             27
    4          16             2.00000             64
    5          25             2.23607            125
    6          36             2.44949            216
    7          49             2.64575            343
    8          64             2.82843            512
    9          81             3.00000            729
   10         100             3.16228           1000
   11         121             3.31662           1331
   12         144             3.46410           1728
   13         169             3.60555           2197
   14         196             3.74166           2744
   15         225             3.87298           3375
   16         256             4.00000           4096
   17         289             4.12311           4913
   18         324             4.24264           5832
   19         361             4.35890           6859
   20         400             4.47214           8000
   21         441             4.58258           9261
   22         484             4.69042          10648
   23         529             4.79583          12167
   24         576             4.89898          13824
   25         625             5.00000          15625
   26         676             5.09902          17576
   27         729             5.19615          19683
   28         784             5.29150          21952
   29         841             5.38516          24389
   30         900             5.47723          27000
*/

