#include <stdio.h>

struct test{
    unsigned  a  :  3,  b  :  4;
} x = {0};


int main(void){
    int i;
    struct test x;
    for(   ;  ;  )
    printf( " x.a =  %2d  x.b =  %2d\n",  x.a++, x.b++);
  return  0 ;
}


