#include <stdio.h>
#include  <time.h>
#include  <stdlib.h>

double  f(double  a,  double  b,  double  c,  double  x);

int main(void){
   double a, b, c, d, x1 = -100.0, x2 = 100.0, i = x1;
   double s = 2.0;

   FILE *ofp;
   ofp = fopen("polynomial_value", "w");

   srand(time(NULL));
   do{
     a = (rand() % 10 + 4.0) / (rand() % 10 + 4.0);
     b = (rand() % 5 + 1.0) / (rand() % 5 + 1.0);
     //c = (rand() % 5 - 5) * 1.0;
     c = (rand() % 8 + 1.0) / (rand() % 8 + 1.0);
     d = b * b - 4 * a * c;
   }while(d <= 0.0);
   /*a = 1;
   b = -3;
   c = 2;*/
   fprintf(ofp, "a = %2.7f, b = %2.7f, c = %2.7f\n", a, b, c);
   for( ; i <= x2 ; i += s){
      fprintf(ofp, "f(%2.7f) = %2.7f\n", i, f(a, b, c, i));
   }
   putc('\n', ofp);
   fclose(ofp);
   return 0;
}

double  f(double  a,  double  b,  double  c,  double  x){
  return ((a * x + b) * x + c);
}
