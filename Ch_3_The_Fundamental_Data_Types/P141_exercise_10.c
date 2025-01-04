/*   Decimal,  hexadecimal,  octal  conversions.  */
#include <math.h>
#include <stdio.h>

double  f(double  x) ;

int  main(void){
 char  c  =  -1 ;
 signed  char  s  =  -1 ;
 unsigned  char  u  =  -1 ;
 printf("c   =  %d  s  =  %d  u  =  %d\n",  c,  s,  u ) ;
 unsigned  long  val  =  -1 ;
 printf("The   biggest  integer  value:  %lu\n", val) ;
 printf("pow(2, 64):  %f\n", pow(2, 64)) ;
 char  cl  =  256,  c2  =  257;  /*   too  big!  */
 printf("cl  =  %d\nc2  =  %d\n",  cl,  c2 );
 return  0 ;
}
