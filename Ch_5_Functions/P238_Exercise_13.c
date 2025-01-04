#include <stdio.h>
#define  START  7000
#define  FINISH  7020

int is_prime(long n);
int Goldbach_conjecture(long n);

int main(void){
   /*long n;
   printf("Input n = ");
   scanf("%ld", &n);

   if(Goldbach_conjecture(n))
      printf("\nGoldbach conjecture is true\n\n");
   else
      printf("\nGoldbach conjecture is false\n\n");*/

   long i = START;
   for( ; i <= FINISH; i += 2){
      Goldbach_conjecture(i);
      /*if(!Goldbach_conjecture(i))
        printf("\n\nFor %ld Goldbach conjecture is false!!!\n\n");*/
   }
   return 0;
}

int is_prime(long n){
  if(n <= 1)
     return 0;
  long k = 2;
  for( ; k < n; ++k){
    if(n % k == 0)
        return 0;
  }
  return 1;
}

int Goldbach_conjecture(long n){
  if(n <= 3 || n % 2 != 0){
    return 0;
  }
  long i;
  for(i = 3; i < n; ++i){
     if(is_prime(i) && is_prime(n - i)){
        printf("\n\n%ld = %ld + %ld", n, i, n - i);
        return 1;
     }
  }
  return(0);
}


