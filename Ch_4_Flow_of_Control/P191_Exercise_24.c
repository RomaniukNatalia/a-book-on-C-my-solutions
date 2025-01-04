#include <stdio.h>
#include <math.h>

int main(void){
 float a, b, c, D, sqrtD, root1,root2;
 printf("Input a = ");
 scanf("%f", &a);
 printf("\n\nInput b = ");
 scanf("%f", &b);
 printf("\n\nInput c = ");
 scanf("%f", &c);
 if(a == 0 && b == 0){
    printf("\nBoth a = 0  and  b = 0, we consider the case \"extremely degenerate\"");
 }else if(a == 0 && b != 0){
    printf("\n\nWe have a = 0  and  b != 0, we consider the case \"degenerate\":");
    root1 = - b / c;
    printf("\n\t\troot1 = - b / c = %f", root1);
 }else if(a != 0){
    D = b * b - 4 * a * c;
    if(D == 0){
       root1 = - b / 2 / a;
       printf("\n\ntwo equal real roots: root1 = root2 = %f\n\n\n", root1);
    }else if(D > 0){
       sqrtD = sqrt(D);
       root1 = (- b + sqrtD) / 2 / a;
       root2 = (- b - sqrtD) / 2 / a;
       printf("\n\nsqrt(D) = %f", sqrtD);
       printf("\n\ntwo real roots: \troot1 = %f\n\t\t\troot2 = %f\n\n\n", root1, root2);
    }else{
       sqrtD = sqrt(-D);
       printf("\n\nsqrt(D) = i * %f", sqrtD);
       printf("\n\ntwo complex roots: "
              "\troot1 = %f + i * %f"
              "\n\t\t\troot2 = %f - i * %f\n",
              - b / 2 / a, sqrtD / 2 / a,
              - b / 2 / a, sqrtD / 2 / a);
    }

 }

 return 0;
}
