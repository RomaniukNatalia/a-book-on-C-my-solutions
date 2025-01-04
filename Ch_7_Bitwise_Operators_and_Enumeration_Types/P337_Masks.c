/*  Print  Fibonacci  numbers and quotients.  */
#include <stdio.h>

int main(void){
  int i, mask = 255;
  for(i = 0; i < 10; ++i)
     printf("%d\n", i & mask);
  return 0;
}
