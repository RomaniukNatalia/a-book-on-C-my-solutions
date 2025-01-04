#include <stdio.h>
#include <ctype.h> /*  fu n ction   prototype  here?  */

//#define YANK(x) s = #x /*With the # operator, the argument is converted into a string literal. s = "\"Go home, Y a n k e e ! \""; */
#define YANK(x) s = x /*Without it, the argument is used as-is. s = "Go home, Y a n k e e ! ";*/

int main(void)
{

   char *s;
   YANK("Go home, Y a n k e e ! ");
   printf("%s\n", s);
   return 0;
}
