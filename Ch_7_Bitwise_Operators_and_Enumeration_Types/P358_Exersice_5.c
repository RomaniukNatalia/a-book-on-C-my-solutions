#include <stdio.h>

#define CHAR_BIT 2

void bit_print(int a);
int reverse_bits(int a);

int main(void) {
    // Example 1: 01110101 reverse yields 10101110
    int example1 = 0b01110101;
    int reversed1 = reverse_bits(example1);
    printf("Example 1:\nOriginal: ");
    bit_print(example1);
    printf("\nReversed: ");
    bit_print(reversed1);
    printf("\n\n");

    // Example 2: 10101111 reverse yields 11110101
    int example2 = 0b10101111;
    int reversed2 = reverse_bits(example2);
    printf("Example 2:\nOriginal: ");
    bit_print(example2);
    printf("\nReversed: ");
    bit_print(reversed2);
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

int reverse_bits(int a) {
    int n = sizeof(int) * CHAR_BIT;
    int reversed = 0;
    for (int i = 0; i < n; ++i) {
        if (a & (1 << i)) {
            reversed |= 1 << ((n - 1) - i);
        }
    }
    return reversed;
}
