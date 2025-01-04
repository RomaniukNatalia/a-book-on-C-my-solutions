#include <stdio.h>

int main(void){
   int  a  =  1,  b  =  2,  c  =  3;
   a  +=  b  +=  ++c;
   printf("%5d%5d%5d\n",  a,  b,  c);//7 6 4
   {
     float b = 4.0;
     int c;
     a  +=  c  =  5  *  b;
     printf("%5d%5.1f%5d\n",  a,  b,  c ) ;//27 4.0 20
   }
   printf("%5d%5d%5d\n",  a,  b,  c ) ;//27 6 4
   return 0;
}



