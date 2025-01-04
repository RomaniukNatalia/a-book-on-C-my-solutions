/*  Read  in  two  integers  and  print  their  sum.  */
#include  <stdio.h>
#include  <stdlib.h>
int  main(void){
  int  x = 5,  y  =  6,  z  =  9;
  x = y = 2 + (z = 3);
  printf("%d %d %d\n",  x,  y,  z) ;// 5 5 3
  x = 5;
  y = 6;
  z = 9;
  x = (y = 2) + (z = 3);
  printf("%d %d %d\n",  x,  y,  z) ;// 5 2 3
 // x = y = 2 + z = 3;
 // printf("%d %d %d\n",  x,  y,  z) ;// error
  printf("%c", '\n') ;
  y = 39  /   -  ++  x  -  +  29  %  z;
  printf("%d %d %d\n",  x,  y,  z) ;
  y = 7  -  +  ++  x  %  (3  +  z);
  printf("%d %d %d\n",  x,  y,  z) ;
  x  +=  y  +=  z  +=  1 + 2;
  printf("%d %d %d\n\n",  x,  y,  z) ;
  int  a  =  1 ,  b  =  2 ,  c = 3 ;
  a = 7 - b++ + c++ + 2*b++;
  printf("%d %d %d\n",  a,  b,  c) ;
  a  +=  b  +=  c  +=  7;
  printf("%d %d %d\n",  a,  b,  c) ;
  printf("RAND_MAX  =  %d\n",  RAND_MAX);
return  0 ;
}
