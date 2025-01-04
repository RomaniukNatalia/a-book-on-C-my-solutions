#include <stdio.h>

//#define DOLLARS float
typedef float DOLLARS;

int main(void){
   DOLLARS  amount  =  100.0,
            interest = 0.07 * amount;
  {                                   /*   new  block  */
  float DOLLARS;
  DOLLARS  =  amount  + interest;
  printf("DOLLARS  =  %.2f\n",   DOLLARS);
  }
   return  0 ;
}


