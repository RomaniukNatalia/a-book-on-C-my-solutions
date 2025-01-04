/*  Print  a table of values  for  some  boolean  functions,  */
#include<stdio.h>

// char BOOLEX(int x){
//   if(x > 0)
//     return 'T';
//   else
//     return 'F';
// }

#define BOOLEX(x)((x > 0) ? 'T' : 'F') 

int main(void){
  int b1, b2, b3, b4, b5;  /*  boolean variables  */
  int  cnt = 0;
  //printf("%c\n", BOOLEX(cnt));
  printf("(a) = b1 || b2 || b3 || b4,\n");
  printf("(b) = b1 && b2 && b3 && b4,\n");
  printf("(c) = !(!b1 || b2) && (!b3 || b4),\n");
  printf("\n\n%5s%5s%5s%5s%5s%5s%5s%5s\n\n",
         "Cnt", "b1", "b2", "b3", "b4", "(a)",
         "(b)", "(c)");
  for (b1 = 0; b1 <= 1 ; ++b1)
    for (b2 = 0; b2 <= 1 ; ++b2)
        for (b3 = 0; b3 <= 1 ; ++b3)
           for (b4 = 0; b4 <= 1 ; ++b4)
                printf("%5d%5c%5c%5c%5c%5c%5c%5c\n",
                       ++cnt, BOOLEX(b1), BOOLEX(b2), BOOLEX(b3), BOOLEX(b4) ,
                       BOOLEX(b1 || b2 || b3 || b4), BOOLEX(b1 && b2 && b3 && b4),
                       BOOLEX(!(!b1 || b2) && (!b3 || b4)));
  putchar('\n');
  return  0;
}
