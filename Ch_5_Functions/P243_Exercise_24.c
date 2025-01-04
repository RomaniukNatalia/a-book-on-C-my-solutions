#include  <stdio.h>
#include  <stdlib.h>
#include <time.h>

#define  NCALLS  1000  /*   number  of  fct  calls  */

int  main(void){
 int  i, val, temp, max_length_heads = 0, max_length_altern = 0;
 //long begin, diff, end;
 //begin = time(NULL);
 srand(time(NULL));
 printf("\nCOIN-TOSSING PROGRAM:  %d  calls  to  rand()\n\n",  NCALLS);
 val = rand() % 2;
 temp = val;
 if(val == 1){
    max_length_heads = 1;
    max_length_altern = 1;
 }else{
    max_length_heads = 0;
    max_length_altern = 0;
 }
 for(i  =  2;  i  <=  NCALLS; ++i){
    val = rand() % 2;
    if(val == 1){
       ++max_length_heads;
       max_length_altern = 1;
    }else{
       ++max_length_altern;
       //max_length_heads = 1;
    }
 }
 //end = time(NULL);
 //diff = end - begin;
 printf("\nmax_length_heads = %d,\n\nmax_length_altern = %d.\n\n" ,  max_length_heads, max_length_altern);
 return  0 ;
}
