/*This program uses an array of structures, where each structure contains 
a 32-bit word. Each bit in the word represents an integer, and 
the Sieve of Eratosthenes algorithm is applied to mark non-prime numbers. 
The program then prints all prime numbers less than 32,000.*/
/*(Sieve of Eratosthenes) Use an array of structures, where each structure contains a
word that is divided into bit fields, to implement the sieve algorithm for primes. < )n
a machine with 4-byte words, we can use an array of 1,000 elements to find <<l
primes less than 32,000. Let each bit represent an integer, and initialize all bits i<>
zero. The idea is to cross out all the multiples of a given prime. A bit that is 1 will
represent a composite number. Start with the prime 2. Every second bit is made 1
starting with bit 4. Then bit 3 is still 0. Every third bit is made 1, starting with bit (■.
Bit 4 is 1, so it is skipped. Bit 5 is the next bit with value 0. Every fifth bit is made 1,
starting with bit 10. At the end of this process, only those bits that are still zero
represent primes.*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 32000
#define ARRAY_SIZE 1000

// Define a structure with a bit field
typedef struct {
    unsigned int bits : 32;
} BitField;

// Function to set a bit in the bit field
void setBit(BitField *array, int index) {
    array[index / 32].bits |= (1 << (index % 32));
}

// Function to check if a bit is set in the bit field
int isBitSet(BitField *array, int index) {
    return array[index / 32].bits & (1 << (index % 32));
}

// Sieve of Eratosthenes implementation
void sieveOfEratosthenes(BitField *array) {
    for (int i = 2; i * i < MAX; i++) {
        if (!isBitSet(array, i)) {
            for (int j = i * i; j < MAX; j += i) {
                setBit(array, j);
            }
        }
    }
}

int main() {
    // Allocate memory for the array of structures
    BitField *array = (BitField *)malloc(ARRAY_SIZE * sizeof(BitField));
    if (array == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    // Initialize all bits to 0
    memset(array, 0, ARRAY_SIZE * sizeof(BitField));

    // Perform the sieve algorithm
    sieveOfEratosthenes(array);

    // Print all prime numbers
    printf("Prime numbers less than %d:\n", MAX);
    for (int i = 2; i < MAX; i++) {
        if (!isBitSet(array, i)) {
            printf("%d ", i);
        }
    }
    printf("\n");

    // Free allocated memory
    free(array);

    return 0;
}



