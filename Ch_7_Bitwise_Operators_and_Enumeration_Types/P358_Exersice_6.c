#include <stdio.h>

#define CHAR_BIT 8

unsigned short extract_every_other_bit(unsigned int a);
void bit_print(int a);
void bit_print_16(unsigned short a);

int main(void) {
    unsigned int example = 0xDEADBEEF; // Example 32-bit number
    unsigned short result = extract_every_other_bit(example);
    printf("\nOriginal: 0x%X\n", example);
    bit_print(example);
    printf("\n\nExtracted: 0x%X\n", result);
    bit_print_16(result);
    printf("\n");
    return 0;
}

unsigned short extract_every_other_bit(unsigned int a) {
    unsigned short result = 0;
    for (int i = 0; i < 16; ++i) {
        result |= ((a >> (2 * i)) & 1) << i;
    }
    return result;
}

void bit_print(int a) {
    int i;
    int n = sizeof(int) * CHAR_BIT;
    int mask = 1 << (n - 1);  /* mask = 100...0 */
    for (i = 1; i <= n; ++i) {
        putchar(((a & mask) == 0) ? '0' : '1');
        a <<= 1;
        if (i % CHAR_BIT == 0 && i < n)
            putchar(' ');
    }
}

void bit_print_16(unsigned short a) {
    int i;
    int n = sizeof(unsigned short) * CHAR_BIT;
    int mask = 1 << (n - 1);  /* mask = 1000 0000 0000 0000 */
    for (i = 1; i <= n; ++i) {
        putchar(((a & mask) == 0) ? '0' : '1');
        a <<= 1;
        if (i % CHAR_BIT == 0 && i < n)
            putchar(' ');
    }
}
