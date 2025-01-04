/*Will the following code get a hexadecimal number from a string? What happens if
0x is deleted in the string?*/
#include <stdio.h>

int main(void) {
    char s[] = "0xabc";
    int n;
    sscanf(s, "%x", &n);
    printf(" Value of n: %d\n", n);
    printf(" Value of n: %x\n", n);
    printf(" Value of n: %#x\n", n);

    char s2[] = "abc";
    int n2;
    sscanf(s2, "%x", &n2);
    printf(" Value of n2: %d\n", n2);
    printf(" Value of n2: %x\n", n2);
    printf(" Value of n2: %#x\n", n2);
    return 0;
}


//gcc P548_Exercise17_sscanf.c
//./a.out
/*

*/