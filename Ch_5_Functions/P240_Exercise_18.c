#include <stdio.h>

int gcd_iterative(int a, int b){
    int temp;
    while(a > 0){
        if(a < b) {
            temp = a;
            a = b;
            b = temp;
        }
        a = a - b;
    }
    return b;
}
int gcd_iterative2(int a, int b){
    int temp;
    while(a > 0){
        if(a < b) {
            temp = a;
            a = b;
            b = temp;
        }
        a = a % b;
    }
    return b;
}

int gcd(int p, int q){
  int r;
  if((r = p % q) == 0)
     return  q;
  else
     return gcd(q, r);
}

int main(void){
   int n, k;
   printf("Input n = ");
   scanf("%d", &n);
   printf("Input k = ");
   scanf("%d", &k);
   printf("\n\ngcd(%d, %d) = %d\n", n, k, gcd(n, k));
   printf("\n\ngcd_iterative2(%d, %d) = %d\n", n, k, gcd_iterative2(n, k));
   return 0;
}



