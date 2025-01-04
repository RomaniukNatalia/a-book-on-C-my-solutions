#include <stdio.h>
#include<math.h>

int main(void){
  double x;
  while(1){
    scanf("%lf",  &x);
      if(x < 0.0)
         break;  /*  exit  loop if x is  negative */
    printf("%f\n",  sqrt(x));
  }
/*  break jumps to here  */

printf("%d\n",  2%3);
  return 0;
}
