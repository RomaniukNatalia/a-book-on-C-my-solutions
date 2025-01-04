#include <stdio.h>
#include <stdlib.h>

int main(void){
  int c, digit_cnt = 0, other_cnt = 0;
  while((c = getchar()) != EOF){
    if(c >= 'a' && c <= 'c' || c >= 'A' && c <= 'C'){
        digit_cnt++;
    }else{
        other_cnt++;
    }
  }
  printf("\nThe number of times the first three letters"
         "of the alphabet (a, A, b, B, c, C) occur  is %d,\n"
         "and the number of other characters is %d\n",
                 digit_cnt, other_cnt);
  return 0;
}
