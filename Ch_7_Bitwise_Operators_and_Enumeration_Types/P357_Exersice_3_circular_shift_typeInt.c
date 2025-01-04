#include <stdio.h>

#define CHAR_BIT 2

void bit_print(int a);
int circum_shift(int a, int ns);

int main(void) {
    // Example 1: 10000001 circular shift 1
    int example1 = 0b10000001;
    int cs1 = circum_shift(example1, 1);
    printf("Example 1:\nOriginal: ");
    bit_print(example1);
    printf("\nShifted:  ");
    bit_print(cs1);
    printf("\n\n");

    // Example 2: 01101011 circular shift 3
    int example2 = 0b01101011;
    int cs2 = circum_shift(example2, 3);
    printf("Example 2:\nOriginal: ");
    bit_print(example2);
    printf("\nShifted:  ");
    bit_print(cs2);
    printf("\n\n");

    return 0;
}

void bit_print(int a) {
    int i;
    int n = sizeof(int) * CHAR_BIT;
    int mask = 1 << (n - 1);  /* mask = 100...0 */
    for (i = 1; i <= n; ++i) {
        putchar(((a & mask) == 0) ? '0' : '1');
        a <<= 1;
        // if (i % CHAR_BIT == 0 && i < n)
        //     putchar(' ');
    }
}

int circum_shift(int a, int ns) {
    int n = sizeof(int) * CHAR_BIT;
    ns = ns % n;  // Ensure ns is within the range of bit length
    return (a << ns) | ((unsigned int)a >> (n - ns));
}
