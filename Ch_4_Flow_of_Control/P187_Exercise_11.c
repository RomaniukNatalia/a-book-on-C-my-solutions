#include <stdio.h>
//#include <stdlib.h>
#define LIMIT 10

int main(void){
    int i, j;
 printf("Input two integers:  ");
 scanf("%d%d",  &i,  &j);
 while  (i  *  j  < 0 && ++i  != 7 && j++  != 9)  {
    printf("i  = %d, j  = %d\n", i,  j);  /* do something  */
 }

 for (putchar('l'); putchar('2') ; putchar('3')) putchar('4');
 return 0;
}
