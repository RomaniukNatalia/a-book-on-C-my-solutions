/* Count  blanks,  digits,  letters,  newlines,  and others.  */
#include <stdio.h>

int main(void){
  int  i, n, total = 0;

  i = -5;
  n = 50;
  while(i < n){
     ++i;
     if(i != 0){
        total += i;
        printf("i = %d and total = %d\n", i , total);
     }
  }
  printf("\n\n===========================\n\n");
  i = -5;
  n = 50;
  total = 0;

  //goto todo1;
  todo1:{
     ++i;
     if(i != 0){
        total += i;
        printf("i = %d and total = %d\n", i , total);
     }
  }
  if(i < n){
    goto todo1;
  }
  return 0;
}
