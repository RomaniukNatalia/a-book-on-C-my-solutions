#include<stdio.h>

int main(void){
  int n, error;
  do {
    printf("Input a positive integer:  ");
    scanf("%d",  &n);
    if(error = (n  <= 0))
       printf("\nERR0R:  Do it again!\n\n");
  } while(error);
  return  0;
}
