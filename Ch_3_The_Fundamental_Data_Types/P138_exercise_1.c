/*   Decimal,  hexadecimal,  octal  conversions.  */
#include  <stdio.h>

int  main(void){
  double  x  =  123.45123451234512345;
  double  y  =  123.45123451234512000;  /*   last  two  digits   zero  */
  printf ( "%.17f\n%.17f\n",  x,  y);
  return  0;
}
