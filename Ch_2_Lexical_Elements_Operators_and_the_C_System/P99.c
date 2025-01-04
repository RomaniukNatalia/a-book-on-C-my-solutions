/*  Read  in  two  integers  and  print  their  sum.  */
#include  <stdio.h>
#include  <stdlib.h>
int  main(void){
  int  i  =  0,  power  =  2048;
  while((power /= 2)  >  0) printf("%-6d " ,  power);

printf("%c " ,  '\007');  
putchar('\a');

return  0 ;
}
