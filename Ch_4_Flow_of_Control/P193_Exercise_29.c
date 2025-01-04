/* Count  blanks,  digits,  letters,  newlines,  and others.  */
#include <stdio.h>

int main(void){
  int  c, cnt = 0, digit_cnt = 0, i, n, total = 0;
  while((c = getchar()) != EOF && c != 'E'){
    ++cnt;
    if(c >= '0' && c <= '9')
       ++digit_cnt;
  }
  printf("cnt = %d and digit_cnt = %d\n", cnt, digit_cnt);

  i = -5;
  n = 50;
  while(i < n){
     ++i;
     if(i == 0){
        continue;
     }
     total += i;
     printf("i = %d and total = %d\n", i , total);
  }

  i = -5;
  n = 50;
  total = 0;
  while(i < n){
     ++i;
     if(i != 0){
        total += i;
        printf("i = %d and total = %d\n", i , total);
     }
  }
  return 0;
}
