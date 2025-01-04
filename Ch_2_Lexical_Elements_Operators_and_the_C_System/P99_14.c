/*  Read  in  two  integers  and  print  their  sum.  */
#include  <stdio.h>
#include  <stdlib.h>
int  main(void){
  int  a,  b  =  0,  c  =  0;
  a = ++b + ++c;
  printf("%d %d %d\n",  a,  b,  c) ;//2 1 1
  a  =  b++ + c++;
  printf("%d %d %d\n",  a,  b,  c) ;// 2 2 2
  a  =  ++b + c++;
  printf("%d %d %d\n",  a,  b,  c) ; //5 3 3
  a  =  b--  + --c;
  printf("%d %d %d\n",  a,  b,  c) ; // 5 2 2
return  0 ;
}
