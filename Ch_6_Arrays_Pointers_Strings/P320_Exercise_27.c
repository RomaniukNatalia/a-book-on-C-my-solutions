#include <stdio.h>

int main(void){
  char  *p  =  "abc",  *q  =  "abc";
  if(p == q)
     {printf("The two  strings  have  the  same  address.\n") ;
     printf("p=%p\n", p) ;
     printf("q=%p\n", q) ;}
  else
     {printf("As I expected,  the  addresses  are  d i f f e r e n t . \n" );
      printf("p=%p\n", p) ;
     printf("q=%p\n", q) ;}
  return  0;
}
/*Terminal: The two  strings  have  the  same  address.
Both p and q have been initialized to the base address in memory of a string con�
stant�namely,  "abc". Note that p  ==  q  tests whether two pointer values are the
same; it is  not a test for equality of the contents of the strings pointed to by p and
q.
*/
