#include  <stdio.h>
#include  <stddef.h>

int main(void){
  int  i,  j, *p, *q;
  p  =  &i;
  p  =  &*&i;
  // i  =  (int)p; //illegal
  //q  =  &p; //illegal
  //*q  =  &j; //illegal
  //i = (*&)j;           //illegal
  i  =  *&*&j;
  i  =  *p++ + *q;
  return  0 ;
}
