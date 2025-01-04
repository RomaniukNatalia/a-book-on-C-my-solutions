/*Did you read the table o f conversion characters for s c a n f ( ) carefully? Does the fol­
lowing code make sense? Explain.*/
#include <stdio.h>

int main(void) {
    char s[] = "-1";
    unsigned n;
    sscanf(s, "%u", &n);
    printf(" Value of n: %u\n", n);
    return 0;
}

/*
Using %u with sscanf interprets the input string as an unsigned integer. 
The input "-1" is treated as a large unsigned number due to integer underflow. 
Since %u expects an unsigned value, it takes "-1" and interprets it as 
the largest possible unsigned integer (because of how negative values wrap around 
in unsigned representations).
In a typical 32-bit unsigned integer system:
The value "-1" corresponds to 4294967295.
*/

//gcc P548_Exercise18_sscanf.c
//./a.out
/*
Value of n: 4294967295
*/