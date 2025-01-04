#include <stdio.h>
//#include <stdlib.h>
#define LIMIT 10

int main(void){
 int i = 0, j;
 while  (++i  < LIMIT){//do  {  /*  syntax error */
    j = 2 * i + 3;
    printf("j  = %d\n",  j);
 }
 return 0;
}
