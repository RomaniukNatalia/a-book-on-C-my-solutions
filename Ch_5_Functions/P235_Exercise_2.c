#include  <stdio.h>
#include <math.h>

double sqrt4(double x);

int main(void){
    double x1, x2, s, i;
    int n, j = 1;
    printf("\n\nInput a double number x1 = ");
    scanf("%lf", &x1);
    printf("\nInput a double number x2 = ");
    scanf("%lf", &x2);
    printf("\nInput the number of steps (roots) between x1 and x2: n = ");
    scanf("%d", &n);
    printf("\n\n");
    printf("\n================================================================================");
    printf("\n============ Table of the fourth roots of numbers between x1 and x2 ============");
    printf("\n================================================================================");
    printf("\n%10c%16s%18s\n", 'N', "numer x", "fourth root of x");
    s = (x2 - x1) / (n - 1);
    for(i = x1 ; i <= x2, j <= n; i += s, ++j){
         printf("\n%10d\t%10.7lf\t%12.7lf\n", j, i, sqrt4(i));
    }
    //printf("\n\nThe fourth root of x is %10.7lf", sqrt4(x));
    printf("\n\n");
    return  0;
}

double sqrt4(double x){
    if(x == 0.0)
        return 0.0;
    double sx = sqrt(sqrt(x));
    //sx = sqrt(sx);
    return sx;
}
