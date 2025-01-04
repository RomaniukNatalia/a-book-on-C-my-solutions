#include <stdio.h>

long fibonacci(long int n);
int is_prime(long n);
int is_fib_prime(long n);

int main(void){
   int n;
   printf("Input n = ");
   scanf("%d", &n);

   if(is_fib_prime(n))
      printf("\nthat is prime\n\n");
   else
      printf("\nthat is not prime\n\n");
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

long int fibonacci(long int n){
  if(n <= 1){
    printf("\n\nFibonacci number f[%ld] = %ld", n, n);
    return n;
  }
  long int f0 = 0, f1 = 1, i, temp;
  for(i = 2; i <= n; ++i){
     temp = f1;
     f1 += f0;
     f0 = temp;
  }
  printf("\n\nFibonacci number f[%ld] = %ld", n, f1);
  return (f1);
}

int is_fib_prime(long n){
  if(n <= 1)
    return 0;
  return is_prime(fibonacci(n));
}
