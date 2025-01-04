/* A family of pseudo  random number generators */
#include <stdio.h>
#define INITIAL_SEED 17
#define MULTIPLIER 25173
#define INCREMENT 13849
#define MODULUS 1000
#define FLOATING_MODULUS 1000.0

static unsigned  seed = INITIAL_SEED;  /*   external,  but  */
                                       /*   private to this file  */

unsigned random(void){
  seed = (MULTIPLIER * seed + INCREMENT) * MODULUS;
  return seed;
}
double  probability(void){
  seed =  (MULTIPLIER *  seed + INCREMENT) % MODULUS;
  return  (seed /  FLOATING_MODULUS);
}

int main(void){
   //unsigned a = random();
   int i = 0;
   double sum = 0, average1000;
   for( ; i < MODULUS; ++i){
      double b = probability();
      sum += b;
      printf("%f\n", b);
   }
   average1000 = sum / MODULUS;
   printf("average1000 = %f\n", average1000);
   return 0;
}
