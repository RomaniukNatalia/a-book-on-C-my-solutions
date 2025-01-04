#include <stdio.h>

//#define PRN(x) printf("x\n");
#define PRN(x) printf(#x "\n")

int main(void){
  PRN(Hello from main()) ;
  return  0;
}

// gcc P396_Exercise_1.c


