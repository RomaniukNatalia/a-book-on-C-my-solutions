#include  <stdio.h>
#include  <stdlib.h>
int  main(void){
  printf("%c",  '\a') ;
  printf("%c",  '\007') ;
  putchar('\a');
  char c = 'a';
  printf("%c\n",  c);  /*   a  is  printed  */
  printf("%d\n",  c);  /*   97  is  printed  */
  printf("%c%c%c", c, c + 1, c + 2);  /*   abc  is  printed  */
return  0 ;
}
