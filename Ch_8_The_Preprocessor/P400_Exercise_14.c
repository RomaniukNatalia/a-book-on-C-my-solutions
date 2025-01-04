#include <stdio.h>
#include <ctype.h> /*  fu n ction   prototype  here?  */

#define GREETINGS(a, b, c ) \
            printf(#a ", " #b ", and " #c " : Hello!\n") 

int main(void)
{
   GREETINGS(Alice, Bob, Carole); //printf("Alice" ", " "Bob" ", and " "Carole" " : Hello!\n");
   return 0;
}
