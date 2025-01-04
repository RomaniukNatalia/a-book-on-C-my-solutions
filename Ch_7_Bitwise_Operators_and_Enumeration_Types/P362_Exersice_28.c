#include <stdio.h>
#include <ctype.h> 

#define CHAR_BIT 8

typedef unsigned long set;

const set empty = 0x0; /* use hexadecimal constants */

/* This function returns the union of a and b. */
set Union(set a, set b);
/* This function prints out the elements of the set a*/
void display(set a);

int main(void) {
    set a = 0X7; /* a has elements 1, 2, 3 */
    set b = 0X55; /* b has elements 1, 3, 5, 7 */
    display(a); 
    printf("\n");
    display(b); 
    printf("\n");
    display(Union(a, b)); /*1, 2, 3, 5, 7*/
    printf("\n");
    return 0;
}

/* This function returns the union of a and b. */
set Union(set a, set b){
    set result = empty;
    result = (result << CHAR_BIT) | (a ^ b); 
    //result = (result << CHAR_BIT) | b; 
    return result;
}

/* This function prints out the elements of the set a*/
void display(set a){
    int i;
    int n = sizeof(set) * CHAR_BIT;
    int mask = 1 << (n - 1);  /* mask = 100...0 */
    for (i = 1; i <= n; ++i) {
        putchar(((a & mask) == 0) ? '0' : '1');
        a <<= 1;
        if (i % CHAR_BIT == 0 && i < n)
            putchar(' ');
    }
}



