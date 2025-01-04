#include <stdio.h>
#define N 35

/*int main(void){
   prn_heading();
   prn_tbl_of_powers(N);
   return 0;
}*/

void  prn_heading(void){
    printf("\n:::::  A TABLE OF POWERS  :::::\n\n");
}

double power(double m, double n){
  double i;
  double product = 1;
  for(i = 1; i <= n; ++i)
    product  *= m;
  return product;
}

void prn_tbl_of_powers(double n){
  double i, j;
  for(i = 10; i <= N; ++i){
    for(j = 10; j <= N; ++j)
      if(j == 1)
         printf("%f ", power(i, j));
      else
         printf("%12f ", power(i, j));
    putchar('\n');
  }
}


int main(void){
   prn_heading();
   prn_tbl_of_powers(N);
   return 0;
}

