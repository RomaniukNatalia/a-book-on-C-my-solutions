#include <stdio.h>

// struct test{
//     unsigned  a  :  3,  b  :  4;
// } x = {0};


typedef struct a{  unsigned  a  :  1,  :  0 ,  b  :  1 ;  }   a;
typedef struct b{   unsigned  a  :  1,  b  :  1 ;  }   b;
//printf("%.lf\n", (float) sizeof(a) / sizeof(b));

int main(void){
    printf("%.lf\n", (float) sizeof(a) / sizeof(b));
    printf("%.lf\n", (float) sizeof(a));
    printf("%.lf\n", (float) sizeof(b));
  return  0 ;
}


