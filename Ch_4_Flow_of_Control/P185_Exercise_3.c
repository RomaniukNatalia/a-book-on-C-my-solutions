#include <stdio.h>
#include <stdlib.h>

int main(void){
  int c, digit_cnt = 0, other_cnt = 0;
  while((c = getchar()) != EOF){
    if(c >= '0' && c <= '9'){
        digit_cnt++;
    }else{
        other_cnt++;
    }
  }
  printf("\nThe number of digits is %d,\nand the number of other characters is %d\n",
                 digit_cnt, other_cnt);
  return 0;
}
