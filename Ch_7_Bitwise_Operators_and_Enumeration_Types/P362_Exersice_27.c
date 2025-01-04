#include <stdio.h>

#define CHAR_BIT 8

void bit_print4(int a) {//4-bytes words
    int i;
    int n = sizeof(int) * CHAR_BIT;
    int mask = 1 << (n - 1);  /* mask = 100...0 */
    for (i = 1; i <= n; ++i) {
        putchar(((a & mask) == 0) ? '0' : '1');
        a <<= 1;
        if ((i % CHAR_BIT == 0) && i < n)
            putchar(' ');
    }
}

int main() {
    int c = 'abc';
    printf("'abc' = ");
    bit_print4(c); // 'abc' = 00000000 01100001 01100010 01100011
    printf("\n");

    return 0;
}
