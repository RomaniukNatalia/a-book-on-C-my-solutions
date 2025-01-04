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
// Or the same realisation:
// set Union(set a, set b) {
//     return a | b; // Bitwise OR
// }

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

// Set manipulation functions for sets with 32 members or less

set intersection(set a, set b) {
    return a & b; // Bitwise AND
}

set complement(set a) {
    return ~a; // Bitwise NOT
}

// Initialize the set array with all zeros
void initializeSet(int set_array[]) {
    for (int i = 0; i < 32; ++i) {
        set_array[i] = 0;
    }
}

// Add an element to the set
void addToSet(int set_array[], int element) {
    int index = element / 32;
    int bit_position = element % 32;
    set_array[index] |= (1 << bit_position);
}

// Check if an element is in the set
int isInSet(int set_array[], int element) {
    int index = element / 32;
    int bit_position = element % 32;
    return (set_array[index] & (1 << bit_position)) != 0;
}


int main(void) {
    set a = 0x7; // a has elements 1, 2, 3
    set b = 0x55; // b has elements 1, 3, 5, 7

    display(a);
    display(b);

    set unionResult0 = Union(a, b);
    display(unionResult0); // 1, 2, 3, 5, 7

    set set_a = 0x7; // Represents {1, 2, 3}
    set set_b = 0x55; // Represents {1, 3, 5, 7}

    set unionResult = Union(set_a, set_b);
    set intersectionResult = intersection(set_a, set_b);
    set complementResult = complement(set_a);

    printf("Union: 0x%lx\n", unionResult); // 0x57 (1, 2, 3, 5, 7)
    display(unionResult);
    printf("\nIntersection: 0x%lx\n", intersectionResult); // 0x5 (1, 3)
    display(intersectionResult);
    printf("\nComplement of set_a: 0x%lx\n", complementResult); // 0xfffffff8 (29, 30, 31)
    display(complementResult);
    
    //==================
    int set_array[32];
    initializeSet(set_array);

    addToSet(set_array, 1); // Add element 1
    addToSet(set_array, 3); // Add element 3
    addToSet(set_array, 100); // Add element 100

    printf("Is 3 in the set? %s\n", isInSet(set_array, 3) ? "Yes" : "No");
    printf("Is 5 in the set? %s\n", isInSet(set_array, 5) ? "Yes" : "No");
    return 0;
}
