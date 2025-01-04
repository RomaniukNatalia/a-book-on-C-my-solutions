/* Count  blanks,  digits,  letters,  newlines,  and others.  */
#include <stdio.h>

int main(void){
  int  blank_cnt = 0,  c,  digit_cnt = 0,
       lower_letter_cnt = 0, upper_letter_cnt = 0,  nl_cnt = 0,  other_cnt = 0;
  while((c = getchar()) !=  EOF)  /*  braces not  necessary */
    if(c == ' ')
      ++blank_cnt;
    else  if(c >= '0' && c <= '9')
      ++digit_cnt;
    else if(c >= 'a' && c <= 'z')
      ++lower_letter_cnt;
    else if(c >= 'A' && c <= 'Z')
      ++upper_letter_cnt;
    else if(c == '\n')
      ++nl_cnt;
    else
      ++other_cnt;
  printf("%8s%8s%14s%14s%8s%8s%8s\n\n",
         "blanks", "digits", "lower letters", "upper letters", "lines", "others", "total");
  printf("%8d%8d%14d%14d%8d%8d%8d\n\n",
         blank_cnt,  digit_cnt,  lower_letter_cnt, upper_letter_cnt,  nl_cnt,  other_cnt,
         blank_cnt + digit_cnt + lower_letter_cnt + upper_letter_cnt + nl_cnt + other_cnt);
  return 0;
}
