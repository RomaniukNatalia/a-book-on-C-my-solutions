#include  <stdio.h>


int main(void){
  double  a [2] ,  *p,  *q;
  p  =  a;  /*  points  to  base  of  array */
  q  =  p  +  1 ;  /*  equivalent  to  q  =  &a[l] */
  printf("%d\n",  q  -  p );  /*  1  i s   printed */
  printf("%d\n",  (int)q - (int)p);  /*  8  i s   printed */
  return  0;
}

