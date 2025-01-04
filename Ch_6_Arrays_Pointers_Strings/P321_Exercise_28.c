#include <stdio.h>

int main(void){
  char s[] = "abc";
  const char *p = s;
  //char *p = s; //Abc
  *p = 'A';   /*  i l l e g a l ?   */
  printf("%s\n", s);
  return  0;
}
/*Terminal:
1 error: assignment of read-only location '*p'
*/
