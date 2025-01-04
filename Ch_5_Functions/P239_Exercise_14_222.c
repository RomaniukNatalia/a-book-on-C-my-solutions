#include <stdio.h>

int is_prime(long n);
void factors(long n);

int main(void){
   long n;
   printf("Input n = ");
   scanf("%ld", &n);

   factors(n);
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

void factors(long n){
  if(is_prime(n)){
    printf("\n%ld = %ld (prime number)\n", n, n);
    return;
  }
  long i = 2, temp = n;
  printf("\n%ld = ", n);
  while(i < n){
      if(temp == i){
        printf(" %ld\n\n", i);
        return;
      }else if(temp % i == 0){
        printf(" %ld x", i);
        temp = temp / i;
     }else if(temp % i != 0){
         ++i;
     }
  }
  return;
}


