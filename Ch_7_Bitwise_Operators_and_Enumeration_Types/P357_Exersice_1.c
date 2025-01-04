/*Our machine have 8-bit bytes 4-byte words*/
#include <stdio.h>
#include <limits.h>

//#define CHAR_BIT 8

void  bit_print(int a);

int main(void){
  printf("\nTwo's Complement Representation\n for -1=~1+1=~0 :\n");
  printf("\n~1 + 1 = ");
  bit_print(~1 + 1);
  printf("\n    ~0 = ");
  bit_print(~0);
  printf("\n    -1 = ");
  bit_print(-1);
  printf("\n====================\n");
  //=============
  printf("\nTwo's Complement Representation\n for -5=~5+1=~4 :\n");
  printf("\n~5 + 1 = ");
  bit_print(~5 + 1);
  printf("\n    ~4 = ");
  bit_print(~4);
  printf("\n    -5 = ");
  bit_print(-5);
  printf("\n====================\n");
  //=============
  printf("\nTwo's Complement Representation\n for -101=~101+1=~100 :\n");
  printf("\n~101 + 1 = ");
  bit_print(~101 + 1);
  printf("\n    ~100 = ");
  bit_print(~100);
  printf("\n    -101 = ");
  bit_print(-101);
  printf("\n====================\n");
  //=============
  printf("\nTwo's Complement Representation\n for -1023=~1023+1=~1022 :\n");
  printf("\n~1023 + 1 = ");
  bit_print(~1023 + 1);
  printf("\n    ~1022 = ");
  bit_print(~1022);
  printf("\n    -1023 = ");
  bit_print(-1023);
  printf("\n====================\n");
  return 0;
}

void  bit_print(int a){
   int  i;
   int  n = sizeof(int) * CHAR_BIT;
   int  mask = 1 << (n - 1);  /*  mask  =  100...0  */
   for(i = 1; i <= n; ++i){
       putchar(((a & mask) == 0) ? '0' : '1');
       a <<= 1;
       if(i % CHAR_BIT == 0 && i < n)
           putchar(' ');
   }
}
