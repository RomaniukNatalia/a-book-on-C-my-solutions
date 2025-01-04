/*
This program demonstrates the use of different data types and their binary representations.
*/
#include <stdio.h>

#define CHAR_BIT 8
/*
This function prints the binary representation of an 8-byte (64-bit) word.
It uses bitwise operations to extract each bit and display it.
The output is aligned in groups of 8 bits, separated by spaces.
*/
void bit_print8(long a);
/*
This function prints the binary representation of a 4-byte (32-bit) word.
Similar to bit_print8(), it uses bitwise operations to extract and display each bit.
*/
void bit_print4(int a);
/*
This function prints the binary representation of a 2-byte (16-bit) word.
Again, it uses bitwise operations to achieve this.
*/
void bit_print2(short int a);

int main(void) {
    long f[4] = {0xff, 0xff00, 0xff0000, 0xff000000};
    printf("\nThe binary representation of an 8-byte (64-bit) words:\n");
    for(int i = 0; i < 4; i++){
        printf("%ld\t=\t", f[i]);
        bit_print8(f[i]);
        printf("\n");
    }
     printf("\nThe binary representation of an 4-byte (32-bit) words:\n");
    for(int i = 0; i < 4; i++){
        printf("%ld\t=\t", f[i]);
        bit_print4(f[i]);
        printf("\n");
    }
    printf("\nThe binary representation of an 2-byte (16-bit) words:\n");
    for(int i = 0; i < 4; i++){
        printf("%ld\t=\t", f[i]);
        bit_print2(f[i]);
        printf("\n");
    }

    return 0;
}

void bit_print8(long a) {//8-bytes words
    int i;
    int n = sizeof(long) * CHAR_BIT;
    int mask = 1 << (n - 1);  /* mask = 100...0 */
    for (i = 1; i <= n; ++i) {
        putchar(((a & mask) == 0) ? '0' : '1');
        a <<= 1;
        if (i % CHAR_BIT == 0 && i < n)
            putchar(' ');
    }
}

void bit_print2(short int a) {//2-bytes words
    int n = sizeof(short int) * CHAR_BIT;
    for (int i = n - 1; i >= 0; i--) {
        putchar(((a >> i) & 1) ? '1' : '0');
        if (i % CHAR_BIT == 0 && i > 0)
            putchar(' ');
    }
}

void bit_print4(int a) {//4-bytes words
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


