#include <stdio.h>
#include <math.h>

unsigned long int fact(unsigned long int s){
  if(s <= 1){
    return 1;
  }else{
    return s * fact(s - 1);
  }
}

int factorial(int  n){
  int  i,  product = 1;
  for(i  = 2;  i  <= n;  ++i)
    product *= i;
  return  product;
}

int main(void){
  double x = 2.0, y = 1.0, e = 2.7182818284590452353602874713526624977572;
  //int i = 1, j = 1, n;
  unsigned long int i = 1, j = 1, n;
  printf("Input n = ");
  scanf("%ld", &n);
  for(i = 2; i <= n; ++i){
    x = pow(1 + 1.0 / i, i);
  }
  printf("\nx = %2.41lf", x) ;
  printf("\nnumerical error E = %2.41lf\n\n",  fabs(e - x)) ;

  for(j = 1; j <= n; ++j){
    //y = y + 1.0 / factorial(j);
    y = y + 1.0 / fact(j);
  }
  printf("\ny = %2.41lf",  y) ;
  printf("\nnumerical error E = %2.41lf\n\n",  fabs(e - y)) ;

  return 0;
}
