/* Newton-Raphson algorithm for computing the square roots sqrt(n), algorithm is quadratically convergent */
#include <stdio.h>
#include <math.h>
#include <assert.h>

int main(void){
  double x0 = 1.0, x1 = 1.0;
  int count = 0, n;
  printf("Input natural number n = ");
  scanf("%d", &n);
  assert(n > 0);
  //while(x0 != x1 || count != 10){
  while(fabs(n - x1 * x1) >= 0.000000000001){
    x1 = 0.5 * x1 + (0.5 * n) / x1;  /*  compute  a  new  value  of  xl  */
    x0 = x1;   /*  save  the  current  value  of   xl  */
    ++count;
  }
  printf("\niteration count = %d,  sqrt(n) = %10.15lf\n\n",  count, x1) ;
  printf("\nsqrt(n) * sqrt(n) = %10.15lf\n\n",  x1 * x1) ;
  return 0;
}
