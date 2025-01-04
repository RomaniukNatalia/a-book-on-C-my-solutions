#include  <stdio.h>
#include  <stdlib.h>
#include <time.h>

#define  NCALLS  1000

int  main(void){
 int  i, val, temp, max_length_heads = 0, max_length_altern = 0, length_heads = 0, length_altern = 0;
 srand(time(NULL));
 printf("\nCOIN-TOSSING PROGRAM:  %d  calls  to  rand()\n\n",  NCALLS);
 val = rand() % 2;
 temp = val;
 if(val == 1){
    max_length_heads = 1;
    max_length_altern = 1;
    length_heads = 1;
    length_altern = 1;
 }else{
    max_length_heads = 0;
    max_length_altern = 0;
    length_heads = 0;
    length_altern = 0;
 }
 //printf("\n%d   %d", 1, val);
 for(i  =  2;  i  <=  NCALLS; ++i){
    val = rand() % 2;
    //printf("\n%d   %d", i, val);
    if(val == 0 && temp == 0){
       length_heads = 0;
       length_altern = 0;
    }else if(val == 1 && temp == 0){
       length_heads = 1;
       ++length_altern;
    }else if(val == 1 && temp == 1){
       ++length_heads;
       length_altern = 1;
    }else if(val == 0 && temp == 1){
       length_heads = 0;
       ++length_altern;
    }
    temp = val;
    if(length_heads > max_length_heads){
        max_length_heads = length_heads;
        //printf("   max_length_heads = %d\n",  max_length_heads);
    }
    if(length_altern > max_length_altern)
        max_length_altern = length_altern;
        //printf("   max_length_altern = %d\n",  max_length_altern);
 }
 printf("\nmax_length_heads = %d,\n\nmax_length_altern = %d.\n\n" ,  max_length_heads, max_length_altern);
 return  0 ;
}
