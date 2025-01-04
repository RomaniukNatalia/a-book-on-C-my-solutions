#include <stdio.h>
#include <stdlib.h>
#include "complex.h"


int main()
{
    complex v;
    v.im = 10;
    v.re = 20;
    add(&v, &v, &v);

    printf("\n%.2f, %.2f\n", v.re, v.im);
    return 0;
}
