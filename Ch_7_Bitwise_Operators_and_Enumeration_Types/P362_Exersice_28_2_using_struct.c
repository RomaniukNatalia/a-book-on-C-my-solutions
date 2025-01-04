#include <stdio.h>

typedef unsigned long set;

/* Define the bitfield structure */
typedef struct {
    unsigned char bit1 : 1;
    unsigned char bit2 : 1;
    unsigned char bit3 : 1;
    unsigned char bit4 : 1;
    unsigned char bit5 : 1;
    unsigned char bit6 : 1;
    unsigned char bit7 : 1;
    unsigned char bit8 : 1;
    unsigned char bit9 : 1;
    unsigned char bit10 : 1;
    unsigned char bit11 : 1;
    unsigned char bit12 : 1;
    unsigned char bit13 : 1;
    unsigned char bit14 : 1;
    unsigned char bit15 : 1;
    unsigned char bit16 : 1;
    unsigned char bit17 : 1;
    unsigned char bit18 : 1;
    unsigned char bit19 : 1;
    unsigned char bit20 : 1;
    unsigned char bit21 : 1;
    unsigned char bit22 : 1;
    unsigned char bit23 : 1;
    unsigned char bit24 : 1;
    unsigned char bit25 : 1;
    unsigned char bit26 : 1;
    unsigned char bit27 : 1;
    unsigned char bit28 : 1;
    unsigned char bit29 : 1;
    unsigned char bit30 : 1;
    unsigned char bit31 : 1;
    unsigned char bit32 : 1;
    // ... (up to 32 bits)
} SetBits;

/* Union for set manipulation */
typedef union {
    SetBits bits;
    set value;
} SetUnion;

/* Function to compute the union of two sets */
set Union(set a, set b) {
    SetUnion result;
    result.value = a | b; // Perform bitwise OR to get the union
    return result.value;
}

/* Function to display set elements */
void display(set a) {
    printf("Set elements: ");
    for (int i = 0; i < sizeof(set) * 8; ++i) {
        if ((a >> i) & 1) {
            printf("%d ", i + 1); // Print 1-based index
        }
    }
    printf("\n");
}

int main(void) {
    set a = 0x7; // a has elements 1, 2, 3
    set b = 0x55; // b has elements 1, 3, 5, 7

    display(a);
    display(b);

    set unionResult = Union(a, b);
    display(unionResult); // 1, 2, 3, 5, 7

    return 0;
}
