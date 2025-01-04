#include <stdio.h>

static int c = 0;

int main(void){
   printf("The universe is never ending! ");
   ++c;
   if(c < 17)
      main();
   else
      return 0;
}



