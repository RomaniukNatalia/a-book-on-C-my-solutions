/*  Print  a table of values  for  some  boolean  functions,  */
/*the boolean_bit struct uses bit fields to represent each 
boolean variable as a 1-bit field. The rest of the program logic
 remains the same, iterating through all possible combinations 
 of the boolean variables and printing the results.*/
#include <stdio.h>

#define CHAR_BIT 4

typedef struct {
    unsigned b0 : 4, b1 : 4, b2 : 4, b3 : 4, b4 : 4;
} bool_bit;


int main(void) {
    bool_bit vars = {0};
    int cnt = 0;
    printf("\n%5s%5s%5s%5s%5s%5s%7s%7s%11s\n\n",
           "Cnt", "b1", "b2", "b3", "b4", "b5",
           "fct1", "fct2", "majority");

    for (vars.b0 = 0; vars.b0 <= 1; ++vars.b0)
        for (vars.b1 = 0; vars.b1 <= 1; ++vars.b1)
            for (vars.b2 = 0; vars.b2 <= 1; ++vars.b2)
                for (vars.b3 = 0; vars.b3 <= 1; ++vars.b3)
                    for (vars.b4 = 0; vars.b4 <= 1; ++vars.b4)
                        printf("%5d%5d%5d%5d%5d%5d%6d%7d%9d\n",
                               ++cnt, vars.b0, vars.b1, vars.b2, vars.b3, vars.b4,
                               vars.b0 || vars.b2 || vars.b4, vars.b0 && vars.b1 || vars.b3 && vars.b4,
                               vars.b0 + vars.b1 + vars.b2 + vars.b3 + vars.b4 >= 3);
    putchar('\n');
    return 0;
}



// #include<stdio.h>

// int main(void){
//   int b1, b2, b3, b4, b5;  /*  boolean variables  */
//   int  cnt = 0;
//   printf("\n%5s%5s%5s%5s%5s%5s%7s%7s%11s\n\n",
//          "Cnt", "b1", "b2", "b3", "b4", "b5",
//          "fct1", "fct2", "majority");
//   for (b1 = 0; b1 <= 1 ; ++b1)
//     for (b2 = 0; b2 <= 1 ; ++b2)
//         for (b3 = 0; b3 <= 1 ; ++b3)
//            for (b4 = 0; b4 <= 1 ; ++b4)
//               for (b5 = 0; b5 <= 1 ; ++b5)
//                 printf("%5d%5d%5d%5d%5d%5d%6d%7d%9d\n",
//                        ++cnt,  b1,  b2 ,  b3,  b4 ,  b5,
//                        b1 || b3 || b5, b1 && b2 || b4 && b5,
//                        b1 + b2  + b3 + b4 + b5  >= 3);
//   putchar('\n');
//   return  0;
// }
