#include <stdio.h>

int factorial(int n)  /*  wrong  */
{
   if(n == 0 || n == 1)
      return  1 ;
   else
      return(n * factorial(--n));
}
/*
double factorial2(double n)
{
   if(n <= 1.0)
      return  1.0 ;
   else
      return(n * factorial2(n - 1.0));
}*/


int main(void){
   int n;
   printf("Input n = ");
   scanf("%d", &n);
   printf("\n\n%d! = %d", n, factorial(n));
   /*double n2;
   printf("Input n2 = ");
   scanf("%f", &n2);
   printf("\n\n%f! = %10.5f", n2, factorial2(n2));
   */
   printf("\n");
   return 0;
}



