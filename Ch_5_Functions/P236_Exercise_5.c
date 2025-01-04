#include  <stdio.h>

double  pow(double,  double);
//double  pow();

int main(void){
  printf("pow(2.0,  3.0)  =  %g\n",  pow(2.1, 3.0));
  printf("pow(2,  3)  =  %g\n",  pow(2, 3));
  return  0;
}

double pow(x, n)
double x;
double n;
{
    if(n == 0.0)
        return 1.0;
    double xn = x;
    while(n > 1.0){
        xn *= x;
        n = n - 1.0;
    }
    return xn;
}
