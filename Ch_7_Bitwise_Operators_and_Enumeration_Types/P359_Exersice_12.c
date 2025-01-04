#include <stdio.h>
#include <ctype.h> // For isdigit

#define CHAR_BIT 8


int convert4(char *s);
short convert2(char *s);
/*
This function prints the binary representation of a 4-byte (32-bit) word.
Similar to bit_print8(), it uses bitwise operations to extract and display each bit.
*/
void bit_print4(int a);
/*
This function prints the binary representation of a 2-byte (16-bit) word.
Again, it uses bitwise operations to achieve this.
*/
void bit_print2(short a);

int main(void) {
    char *c4 = "abc", *c2 = "ab";
    printf("\nThe binary representation of an 4-byte (32-bit) words:\n");
    printf("%s\t=\t", c4);
        bit_print4(convert4(c4));
        printf("\n");
    printf("\nThe binary representation of an 2-byte (16-bit) words:\n");
    printf("%s\t=\t", c2);
        bit_print2(convert2(c2));
        printf("\n");

    return 0;
}

int convert4(char *s) {
    int result = 0;
    char *p;
    for (p = s; *p != '\0'; ++p) {
        if (isalpha(*p)) {
            result = (result << CHAR_BIT) | (*p); // Convert letters to binary
        }
    }
    return result;
}

short convert2(char *s) {
    short result = 0;
    char *p;
    for (p = s; *p != '\0'; ++p) {
        if (isalpha(*p)) {
            result = (result << CHAR_BIT) | (*p); // Convert letters to binary
        }
    }
    return result;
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

void bit_print2(short int a) {//2-bytes words
    int n = sizeof(short int) * CHAR_BIT;
    for (int i = n - 1; i >= 0; i--) {
        putchar(((a >> i) & 1) ? '1' : '0');
        if (i % CHAR_BIT == 0 && i > 0)
            putchar(' ');
    }
}
