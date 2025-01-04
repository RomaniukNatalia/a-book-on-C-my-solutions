#include  <stdio.h>

double  power(double x, int n);

int main(void){
    double x;
    int n;
    printf("\n\nInput a double number x = ");
    scanf("%lf", &x);
    printf("\nInput an integer number n = ");
    scanf("%d", &n);
    printf("\n\nx^n = %10.7lf", power(x, n));
    printf("\n\n");
    return  0;
}

double power(double x, int n){
    if(n == 0)
        return 1;
    double xn = x;
    while(n > 1){
        xn *= x;
        --n;
    }
    return xn;
}
