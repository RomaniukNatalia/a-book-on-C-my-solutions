/*In commercial applications, it is sometimes useful to use binary coded decimal
codes (BCD), where 4 bits are used to represent a decimal digit. A 32-bit word can
be used to represent an 8 -digit decimal number. Use bit fields to implement this
code. Write two conversion routines, one from binary to BCD and the second from.
BCD to binary.*/
#include <stdio.h>

#define CHAR_BIT 4

typedef struct {
    long long b0 : 4, b1 : 4, b2 : 4, b3 : 4, b4 : 4, b5 : 4, b6 : 4, b7 : 4;
} word_bytes;

typedef struct {
    unsigned b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1,
             b7 : 1, b8 : 1, b9 : 1, b10 : 1, b11 : 1, b12 : 1, b13 : 1,
             b14 : 1, b15 : 1, b16 : 1, b17 : 1, b18 : 1, b19 : 1, b20 : 1,
             b21 : 1, b22 : 1, b23 : 1, b24 : 1, b25 : 1, b26 : 1, b27 : 1,
             b28 : 1, b29 : 1, b30 : 1, b31 : 1;
} word_bits;

typedef union {
    int i;
    word_bits bit;
    word_bytes byte;
} word;

void bit_print(int a);
void binary_to_bcd(int binary, word *bcd);
int bcd_to_binary(word bcd);

int main() {
    word w = {0};
    w.i = 12345678; // Example binary number
    word bcd = {0};

    binary_to_bcd(w.i, &bcd);
    printf("BCD representation: ");
    bit_print(bcd.i);
    printf("\n");

    int binary = bcd_to_binary(bcd);
    printf("Binary representation: %d\n", binary);

    return 0;
}

void bit_print(int a) {
    int i;
    int n = sizeof(long long) * CHAR_BIT;  /* in limits.h */
    int mask = 1 << (n - 1);  /* mask = 100...0 */
    for (i = 1; i <= n; ++i) {
        putchar(((a & mask) == 0) ? '0' : '1');
        a <<= 1;
        if (i % CHAR_BIT == 0 && i < n)
            putchar(' ');
    }
}

void binary_to_bcd(int binary, word *bcd) {
    int shift = 0;
    while (binary > 0) {
        int digit = binary % 10;
        bcd->i |= (digit << (shift * 4));
        binary /= 10;
        shift++;
    }
}

int bcd_to_binary(word bcd) {
    int binary = 0;
    int multiplier = 1;
    while (bcd.i > 0) {
        int digit = bcd.i & 0xF;
        binary += digit * multiplier;
        bcd.i >>= 4;
        multiplier *= 10;
    }
    return binary;
}


// int main(){
//  word  w  =  {0};
//  void bit_print(int);
// //  w.bit.b23 = 1;
// //  w.byte.b3 = 'a';
//  w.bit.b8 = 1;
//  w.byte.b0 = 'a';
//  printf("w.i = %d\n",  w.i);
//  bit_print(w.i);
//  printf("\n");
//  return 0;
// }

// void  bit_print(int a){
//    int  i;
//    int  n = sizeof(int) * CHAR_BIT;  /*  in  limits.h  */
//    int  mask = 1 << (n - 1);  /*  mask  =  100...0  */
//    for(i = 1; i <= n; ++i){
//        putchar(((a & mask) == 0) ? '0' : '1');
//        a <<= 1;
//        if(i % CHAR_BIT == 0 && i < n)
//            putchar(' ');
//    }
// }

