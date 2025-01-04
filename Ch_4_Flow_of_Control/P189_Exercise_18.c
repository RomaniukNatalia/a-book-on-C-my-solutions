#include <stdio.h>

int main(void){
 /*int cnt, i, j, n, odcLsum = 0, even_sum = 0;
 printf("Input n = ");
 scanf("%d", &n);
 for(cnt = 0, i = 1, j = 2; cnt < n; ++cnt, i += 2, j += 2)
    odcLsum += i,  even_sum += j;
 printf("odcLsum = %d\n", odcLsum);
 printf("even_sum = %d\n", even_sum);
 //================================
 int cnt2, i2 = 1, j2 = 2, n2, odcLsum2 = 0, even_sum2 = 0;
 printf("Input n2 = ");
 scanf("%d", &n2);
 for(cnt2 = 0; cnt2 < n2; ++cnt2){
    odcLsum2 += i2;
    even_sum2 += j2;
    i2 += 2;
    j2 += 2;
 }
 printf("odcLsum2 = %d\n", odcLsum2);
 printf("even_sum2 = %d\n", even_sum2);*/
 //================================
 int cnt3 = 0, i3 = 1, j3 = 2, n3, odcLsum3 = 0, even_sum3 = 0, error;
 /*printf("Input n3 = ");
 scanf("%d", &n3);*/
 /*do{
   printf("Input a positive  integer:  ");
   scanf("%d",  &n3) ;
   if(error = (n3 <= 0))
      printf("\nERR0R:  Do  it again!\n\n");
 }while(error);*/
 printf("Input a positive  integer:  ");
 scanf("%d",  &n3) ;
 if(error = (n3 <= 0))
 printf("\nERR0R:  Do  it again!\n\n");
 while(n3 <= 0){
    printf("Input a positive  integer:  ");
    scanf("%d",  &n3) ;
    if(error = (n3 <= 0))
    printf("\nERR0R:  Do  it again!\n\n");
 }

 while(cnt3 < n3){
    odcLsum3 += i3;
    even_sum3 += j3;
    i3 += 2;
    j3 += 2;
    ++cnt3;
 }
 printf("odcLsum3 = %d\n", odcLsum3);
 printf("even_sum3 = %d\n", even_sum3);
 return 0;
}
