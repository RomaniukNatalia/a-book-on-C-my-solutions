#include <stdio.h>
#include <ctype.h> /*  fu n ction   prototype  here?  */

int main(void){
 if((isascii)('a'))
    printf("Found the  isascii() function !\n ");
 if(isascii('a'))
    printf("Found the  isascii() macro !\n ");
 if((tolower)('A'))
    printf("Found the  tolower() function ! %c\n ", (tolower)('A'));
 if(tolower('A'))
    printf("Found the  tolower() macro ! %c\n ", tolower('A'));
 if((_tolower)('A'))
    printf("Found the  _tolower() function ! %c\n ", (_tolower)('A'));
 if(_tolower('A'))
    printf("Found the  _tolower() macro ! %c\n ", _tolower('A'));

 if((toupper)('a'))
    printf("Found the  toupper() function ! %c\n ", (toupper)('a'));
 if(toupper('a'))
    printf("Found the  toupper() macro ! %c\n ", toupper('a'));
 if((_toupper)('a'))
    printf("Found the  _toupper() function ! %c\n ", (_toupper)('a'));
 if(_toupper('a'))
    printf("Found the  _toupper() macro ! %c\n ", _toupper('a'));
  return  0;
}


