
#include <stdio.h>
#include <ctype.h> // For isdigit
#include <math.h>

#define CHAR_BIT 8

void bit_print(short int a);

int main(void) {
    int n = 32;
    
    for(int i = 0; i <= n; i++){
        printf("%d:\t", i);
        bit_print(2 * i);
        printf("\t");
        //bit_print(pow(2, i)); // Instead of using pow(2, i) to calculate 2n, we can directly shift 1 left by i positions (1 << i).
        bit_print(1 << i);  // Calculate 2^i using bitwise left shift
        printf("\n");
    }

    for(int i = 0; i <= 7; i++){
        printf("%-d:\t%-d\t%-d\n", i, (int)pow(10, i), (int)pow(10, i) - 1);
    }
      
    printf("\n");
    int i, power = 1;
    for (i = 0; i < 32; ++i){
        printf("%2d: ", i);
        bit_print(power);
        printf("    ");
        bit_print(power - 1);
        putchar('\n');
        power *= 2;
    }
    printf("\n");
    return 0;
}

void bit_print(short int a) {//2-bytes words
    int n = sizeof(short int) * CHAR_BIT;
    for (int i = n - 1; i >= 0; i--) {
        putchar(((a >> i) & 1) ? '1' : '0');
        if (i % CHAR_BIT == 0 && i > 0)
            putchar(' ');
    }
}

void bit_print0(int a) {//4-bytes words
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

