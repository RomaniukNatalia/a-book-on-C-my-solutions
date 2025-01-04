#include <stdio.h>

#define forever(x) forever(forever(x))

int main(void){
  int i = forever(x);
  printf("i = %d\n", i);
  return  0;
}

// gcc -E P396_Exercise_2.c


