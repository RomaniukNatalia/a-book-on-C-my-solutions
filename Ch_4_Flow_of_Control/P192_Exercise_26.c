#include <stdio.h>

int main(void){
 int c, left_cnt = 0;
 int right_cnt = 0;
  while((c = getchar()) != EOF){
    putchar(c);
    if(c == '{'){
        left_cnt++;
    }
    if(c == '}'){
        right_cnt++;
    }
  }
  printf("\nleft braces = %d\n", left_cnt);
  printf("\nright braces = %d\n", right_cnt);
  if(left_cnt > right_cnt){
    printf("ERROR:  Missing right braces: ");
    for(int i = 0; i < (left_cnt - right_cnt); ++i){
        putchar('}');
    }
  }else if(left_cnt < right_cnt){
    printf("\n\nERROR:  Missing left braces: ");
    for(int j = 0; j < (right_cnt - left_cnt); ++j){
        putchar('{');
    }
  }
 printf("\n\n\n");
 return 0;
}
