/*In traditional C, but not in ANSI C or C++, the following code causes an error:
Explain the reason for this and why function prototypes in C++ avoid this problem.
Rewrite using iostream.h.
*/
#include <stdio.h>
#include <math.h>

int main() {
    printf("%f is the square root of 2.\n", sqrt(2));
    return 0;
}

/*
gcc P621_Exercise9_stdio_h.c
./a.out
1.414214 is the square root of 2.
*/



