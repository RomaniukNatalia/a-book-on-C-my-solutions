#include <stdio.h>

// Enumeration for months
enum Month { JAN = 1, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC };

int main() {
    enum Month userMonth;
    printf("Enter a month (1-12): ");
    scanf("%u", &userMonth); // Read the month as an unsigned integer

    // Now you can use the userMonth value
    printf("You entered month number: %u\n", userMonth);

    return 0;
}
