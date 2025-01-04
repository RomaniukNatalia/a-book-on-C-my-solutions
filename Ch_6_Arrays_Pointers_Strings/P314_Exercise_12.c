#include  <stdio.h>
#include <math.h>

//#define  N  5  /*  N  i s   the  max  degree  */
//double  p[N + 1];

double  eval(double  p[], double x, int n);  /*  n  is   max  degree  */
double  eval_Horner(double  p[], double x, int n);

int main(void){
  //double p[N + 1] =  {1, 1,  2,  4,  6,  8}, ev, x = 1.55;
  int N;
  double  p[N + 1];
  double ev, x;
  printf("Input the  max  degree of polynomial N = ");
    scanf("%d", &N);
  printf("\np(x) =a[0] + a[1]*x + a[2] * x^2 + a[3] * x^3 + ... + a[n] * x^n\n");
  printf("Input polynomial coefficients from a[0] to a[N]: ");
  for(int i = 0; i <= N; ++i){
    scanf("%lf", (p + i));
  }
  printf("Input x: ");
  scanf("%lf", &x);
  ev = eval(p, x, N); /*Time complexity of this approach is O(n^2)*/
  printf("Naive evaluation of polynomial is %lf\n", ev);
  ev = eval_Horner(p, x, N);
  printf("Evaluation of polynomial with Horner's Rule is %lf\n", ev);
  return  0 ;
}

double  eval(double  p[], double x, int n){
  if(n == 0){
    return p[0];
  }else{
    return pow(x, n) * p[n] + eval(p, x, n - 1);
  }
}

double  eval_Horner(double  p[], double x, int n){
   printf("\n\n=====\n");
   printf("Computation of polynomial value with Horner's Rule:");
   printf("\np(x) =a[0] + x * (a[1] + x * (a[2] + x * (a[3] + ... + x * (a[n-1] + x * a[n]))))\n");
  double result = p[n]; // Initialize result
   printf("\nresult = p[%d] = %lf", n, p[n]);
  for(int i = n-1; i >=0; i--){
    printf("\nresult*x + p[%d] = %lf*%lf + %lf", i, result, x, p[i]);
    result = result*x + p[i];
  }
  printf("\n=====\n\n");
  return result;
}
