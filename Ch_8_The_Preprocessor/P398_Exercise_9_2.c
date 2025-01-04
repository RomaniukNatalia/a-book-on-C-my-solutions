#include <stdio.h>
#include <ctype.h> 
#include <time.h>

int main(void){
  int c;
  printf(" C l o c k t i c k s : %ld\n", clock());
  while((c = getchar()) != EOF)
      if((islower)(c))
        putchar((toupper)(c));
  else if(isupper(c))
        putchar((tolower)(c));
  else if((isdigit)(c))
        putchar(c);
  else if((ispunct)(c))
        continue;
  else if((isspace)(c)){
        putchar(c);
        putchar(c);
  }
  printf("C l o c k t i c k s : %ld\n", clock());      
      
  return  0;
}


