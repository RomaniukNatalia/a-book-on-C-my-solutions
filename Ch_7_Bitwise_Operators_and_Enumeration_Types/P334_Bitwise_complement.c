#include <stdio.h>

void printBinary(int n) {
    for (int i = 31; i >= 0; i--) {
        int bit = (n >> i) & 1;
        printf("%d", bit);
    }
    printf("\n");
}

int main(void) {
    int m = 33333, n = -77777;
    printf("\nBinary representation of %d: ", m);
    printBinary(m);
    printf("\nBinary representation of %d: ", n);
    printBinary(n);
    printf("\nBinary representation of %d: ", m & n);
    printBinary(m & n);
    return 0;
}
