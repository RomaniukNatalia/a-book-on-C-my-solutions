/*  Count  the  number  of  words  in  a  string.  */
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int  word_cnt(const char *s){
  int cnt = 0 ;
  while(*s != '\0'){
     while(isspace(*s))  /*  skip  white  space  */
        ++s;
     if(*s != '\0')  {  /*  found  a  word  */
        ++cnt;
        while(!isspace(*s) && *s != '\0')  /*  skip  the  word  */
            ++s;
     }
  }
  return  cnt;
}

int main(void){
 int c;
 char *w = {"This function takes two strings as arguments,\n 1 2 3 concatenates them, and puts the result in C"};
 c = word_cnt(w);
 printf("\n\nWord count = %d\n\n", c);
   
   //P.277 Ira Pohl "Book on C"
 char s1[] = "beautiful big sky country",
      s2[] = "how now broun cow";
   printf("\ns1 + 10 = %s\n", s1 + 10);
   printf("\nstrcpy(s1 + 10, s2 + 8) = %s\n", strcpy(s1 + 10, s2 + 8));
   printf("\ns1 = %s\n", s1);
   printf("\nstrcat(s1, \"s!\") = %s\n", strcat(s1, "s!"));
   printf("\ns1 = %s\n", s1);
 return 0;
}
