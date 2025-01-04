#include <stdio.h>
#include <ctype.h> /*  fu n ction   prototype  here?  */

int main(void){
 if((isascii)('a'))
    printf("Found the  isascii() function !\n ");
 if(isascii('a'))
    printf("Found the  isascii() macro !\n ");
  return  0;
}


