#include  <stdio.h>

void change_it(int []);

int main(void){
  int a[5], *p;
  //int *a, *p;
  p = a;
  printf(" p   has  the  value  %p\n",  p ) ;
  printf(" *p   has  the  value  %d\n",  *p ) ;
  printf(" *a   has  the  value  %d\n",  *a ) ;
  change_it(a) ;
  //change_it(&a) ;
  p = a;
  printf(" p   has  the  value  %p\n",  p ) ;
  printf(" *p   has  the  value  %d\n",  *p ) ;
  printf(" *a   has  the  value  %d\n",  *a ) ;
  return  0 ;
}

void change_it(int a[]){
  int i = 777, *q = &i;
  //a = q;  /*  it doesn't change the value of a  */
  *a = i; // or *a = *q; - it changes the value of a
  printf("\n\n q   has  the  value  %p\n",  q ) ;
  printf(" *q   has  the  value  %d\n",  *q ) ;
  printf(" *a   has  the  value  %d\n\n",  *a ) ;
}
