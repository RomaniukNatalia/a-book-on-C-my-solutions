#include <stdio.h>

int main(void){
  char *p = "abc";
  *p = 'X' ;   /*  i l l e g a l ?   */
  printf("%s\n", p);  /*  Xbc  gets  printed?  */
  return  0;
}
/*Terminal:
Segmentation fault (core dumped)
*/
