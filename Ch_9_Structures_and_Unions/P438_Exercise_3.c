#include <stdio.h>

#define string char *
//typedef char *string;

int main(void){
  string a[] = {"I", "love", "to", "fight, "};
  string b[] = {"pinch", "and", "bite. "};
  printf("%s  %s  %s  %s  %s  %s  %s\n",
         a[0], a[1], a[2], a[3], b[0], b[1], b[2]);
   return  0 ;
}


