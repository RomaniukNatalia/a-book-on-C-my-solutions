#include <stdio.h>
#include <math.h>

int main(void){
 float a, b, c, D, sqrtD;
 printf("Input a = ");
 scanf("%f", &a);
 printf("\n\nInput b = ");
 scanf("%f", &b);
 printf("\n\nInput c = ");
 scanf("%f", &c);
 D = b * b - 4 * a * c;
 if(D >= 0){
    sqrtD = sqrt(D);
    printf("\n\nsqrt(D) = %f\n\n", sqrtD);
 }else{
    sqrtD = sqrt(-D);
    printf("\n\nsqrt(D) = i * %f\n\n\n", sqrtD);
 }

 return 0;
}
