/*
Explanation:
Data Type: Changed the data type from int to char to match the 8-bit examples.
Bit Print Function: Adjusted the bit_print function to handle char data type.
Circular Shift Function: Adjusted the circum_shift function to handle char data type.
This should give you the correct output for the examples you provided. Let me know if this works for you!
*/
#include <stdio.h>

#define CHAR_BIT 8

void bit_print(char a);
short majority(short a, short b, short c);
char circum_shift(char a, int ns);

int main(void) {
    // Example 1: 10000001 circular shift 1
    char example1 = 0b10000001;
    char cs1 = circum_shift(example1, 1);
    printf("Example 1:\nOriginal: ");
    bit_print(example1);
    printf("\nShifted:  ");
    bit_print(cs1);
    printf("\n\n");

    // Example 2: 01101011 circular shift 3
    char example2 = 0b01101011;
    char cs2 = circum_shift(example2, 3);
    printf("Example 2:\nOriginal: ");
    bit_print(example2);
    printf("\nShifted:  ");
    bit_print(cs2);
    printf("\n\n");

    return 0;
}

void bit_print(char a) {
    int i;
    int n = sizeof(char) * CHAR_BIT;
    int mask = 1 << (n - 1);  /* mask = 100...0 */
    for (i = 1; i <= n; ++i) {
        putchar(((a & mask) == 0) ? '0' : '1');
        a <<= 1;
        if (i % CHAR_BIT == 0 && i < n)
            putchar(' ');
    }
}

char circum_shift(char a, int ns) {
    int n = sizeof(char) * CHAR_BIT;
    ns = ns % n;  // Ensure ns is within the range of bit length
    return (a << ns) | ((unsigned char)a >> (n - ns));
}
