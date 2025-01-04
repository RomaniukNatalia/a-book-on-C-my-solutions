/*  Print  Fibonacci  numbers and quotients.  */
#include <stdio.h>
#include <math.h>
#define LIMIT 46

int main(void){
  long f0 = 0, fl = 1, n, temp;
  printf("%7s%19s%29s\n%7s%19s%29s\n%7s%19s%29s\n",/* headings*/
         " ", "Fibonacci", "Fibonacci",
         " n", " number", " quotient",
         "--", "---------", "---------");
  printf("%7d%19d\n%7d%19d\n", 0, 0, 1, 1);  /*  1st 2  cases  */
  for(n = 2; n <= LIMIT; ++n){
     temp = fl;
     fl += f0;
     f0 = temp;
     printf("%7ld%19ld%29.16f\n", n, fl, (double) fl/f0);
  }
  printf("\t(sqrt(5) + 1) / 2 = %29.16f\n", (double) (sqrt(5) + 1) / 2);
  return 0;
}
