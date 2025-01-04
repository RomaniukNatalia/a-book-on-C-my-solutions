/*This program contains conversion integer into bitwise representation and back.
Our machine have 4-bit bytes 4-byte words, 16-bit integer*/
#include <stdio.h>
#include <math.h>

#define CHAR_BIT 4

void  bit_print(int a);
short majority(short a, short b, short c);
short majority0(short a, short b, short c);

int main(void){
  short bitwise_majority = majority(32767, 32760, 32550);
  printf("\n\nThis number converted into integer is: %d = ", bitwise_majority);
  bit_print(32766);
  /*short bitwise_majority = majority(35, 44, 22);
  printf("\n\nThis number converted into integer is: %d = ", bitwise_majority);
  bit_print(38);*/
  /*short bitwise_majority = majority(100, 200, 300);
  printf("\n\nThis number converted into integer is: %d = ", bitwise_majority);
  bit_print(108);*/
  printf("\n\n");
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

short majority0(short a, short b, short c){
  printf("\na = %d = ", a);
  bit_print(a);
  printf("\nb = %d = ", b);
  bit_print(b);
  printf("\nc = %d = ", c);
  bit_print(c);
  printf("\n");
  printf("\nBitwise majority of a, b and c is: \n          ");
  int  i;
   int  n = sizeof(int) * CHAR_BIT;
   int  mask = 1 << (n - 1);  /*  mask  =  100...0  */
   short d = 0;
   for(i = 1; i <= n; ++i){
       short k = ((((((a&b& mask) | (b&c& mask)) | (c&a& mask))) == 0) ? 0 : 1);
       a <<= 1;
       b <<= 1;
       c <<= 1;
       d += k * pow(2, CHAR_BIT * 4 - i);
   }
   return d;
}

short majority(short a, short b, short c) {
    short result = 0;
    for (int i = 0; i < 16; ++i) {
        int mask = 1 << i;
        int count = 0;
        if (a & mask) count++;
        if (b & mask) count++;
        if (c & mask) count++;
        if (count >= 2) {
            result |= mask;
        }
    }
    return result;
}