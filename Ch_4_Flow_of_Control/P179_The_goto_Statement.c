/*  Print  Fibonacci  numbers and quotients.  */
#include <stdio.h>
#include<math.h>

int main(void){
  double x;
  //negative_alert:  printf("Negative value  encountered!\n") ;
  while(scanf("%lf",  &x)  == 1)  {
    if(x < 0.0)
    goto  negative_alert;
    printf("%f  %f\n",  sqrt(x),  sqrt(2  *  x));
  }
  negative_alert:  printf("Negative value  encountered!\n") ;

  int a = 1;
  if(a == 0) {goto label;}
  label: {printf("\n%d ", a);}
  printf("Yes\n"); 
  return 0;
}
