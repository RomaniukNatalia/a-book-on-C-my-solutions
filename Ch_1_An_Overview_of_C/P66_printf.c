#include <stdio.h> //printf()
#include <math.h>       /* pow */

int main(void){
  int  cnt;
  char  cl, c2, c3;
  //cnt  =  printf("abc\nabc\n");
  cnt  =  printf("abc abc");
  printf("\nNo. of characters printed:  %d\n",  cnt);
  printf("In p u t  th ree  c h a ra cters:  " ) ;
  cnt  =  scanf("%c%c%c",  &cl,  &c2,  &c3 );
  printf("N u m ber  o f  successful  conversions:  %d\n",  cnt);
  return 0;
}
