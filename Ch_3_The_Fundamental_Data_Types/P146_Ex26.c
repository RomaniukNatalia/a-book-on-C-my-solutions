#include  <math.h>  /*   for  fabs()  */
#include  <stdio.h>
#include  <stdlib.h>  /*   for  abs()  */
int  main(void){
  int  a  =  0xabc;
  int  b  =  0xABc;
  int  c  =  0XABC;
  printf("a = %d  b = %d  c = %d\n", a,  b,  c );
  printf("a = %x  b = %x  c = %x\n", a,  b,  c );
  printf("a = %X  b = %X  c = %X\n", a,  b,  c );
  printf("a = %#x  b = %#x  c = %#x\n", a,  b,  c );
  printf("a = %#X  b = %#X  c = %#X\n", a,  b,  c );
  return  0;
}
