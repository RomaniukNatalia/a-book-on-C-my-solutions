/* Newton-Raphson algorithm for computing the sqrt(a), quadratically convergent */
#include <stdio.h>
#include <math.h>

int main(void){
  double x0 = 1.0, x1 = 1.0, a;
  int count = 0;
  printf("Input a = ");
  scanf("%lf", &a);
  //while(x0 != x1 || count != 10){
  while(fabs(a - x1 * x1) >= 0.000000000001){
    x1 = 0.5 * x1 + (0.5 * a) / x1;  /*  compute  a  new  value  of  xl  */
    x0 = x1;   /*  save  the  current  value  of   xl  */
    ++count;
    printf("\niteration count = %d,  x1 = %10.15lf,  a - x1 * x1 = %10.15lf",  count, x1, a - x1 * x1) ;

  }
   printf("\n");
  return 0;
}
