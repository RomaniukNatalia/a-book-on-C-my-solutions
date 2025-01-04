//gcc -c P528_timeKeeper_How_to_time_C_code.c prototypes.h
//ar rv u_lib.a P528_timeKeeper_How_to_time_C_code.o prototypes.h.gch
//ranlib u_lib.a
//gcc -o pgm P530_mult_time.c u_lib.a
//./pgm > output.txt
//cat output.txt
/* Compare float and double multiplication times. */
#include <stdio.h>
//#include "u_lib.h"
#include "prototypes.h"

#define N 100000000 /*one hundred million*/

int main(void)
{
    long i;
    float a, b = 3.333, c = 5.555; /*arbitrary values*/
    double x, y = 3.333, z = 5.555;
    printf("Number of multiplies: %d\n\n", N);
    printf("T y p e   f l o a t : \n\n");
    start_time();
    for (i = 0; i < N; ++i)
        a = b * c;
    prn_time();
    printf("T y p e   d o u b le :\n\n");
    for (i = 0; i < N; ++i)
        x = y * z;
    prn_time();
    return 0;
}