#include  <stdio.h>
#include  <stdlib.h>
#define  BIG  2000000000  /* 2  billion  */
int  main(void){
  char  c;
  int  i ;
  for(i = 'a'; i <= 'z'; ++i) printf("%c ",  i);
  for(c = 65; c <= 90; ++c) printf("%c ",  c);
  for(c = '0'; c <= '9'; ++c) printf("%d ", c);
  int  a,  b  =  BIG,  d  =  BIG;
  a  =  b  +  d;  /*   out  of  range?  */
  printf("\n%d ", a); /*integer overflow.*/
  printf("\n%o ", a);
  printf("\n%c ", a);
return  0 ;
}
