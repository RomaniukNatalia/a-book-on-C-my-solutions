/*   Decimal,  hexadecimal,  octal  conversions.  */
#include <math.h>
#include <stdio.h>

#define eps 1e-37

double  f(double  x) ;

int  main(void){
 double  x;
 for(x = -0.25; x <= +0.25; x += 0.01)
    printf("f(%.2f) = %.15f\n", x, f(x));
    //printf("f(%.2f) = %.15f\n", x, f(x));

//  printf("eps=%.40f\n", eps);   
//   int count = 1;
//  for(int i = 0; i < 10; i++)
//   for(int j = 0; j < 10; j++)
//   count++;

//   printf("\n%d\n", count);
 return  0 ;
}

double f(double  x){
  return  (tan(sin(x)) - sin(tan(x)));
}
