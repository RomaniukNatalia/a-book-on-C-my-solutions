/*  Read  in  two  integers  and  print  their  sum.  */
#include  <stdio.h>
#include  <stdlib.h>
#include <time.h>
int  main(void){
int  i , n, seed;
//seed  =  time(NULL);
//srand(seed);
srand(time(NULL));
printf("\n%s\n%s",
        "Some  randomly  distributed  integers  will  be  p r i n t e d ." ,
        "How  many  do  you  want  to  see?  " ) ;
scanf("%d", &n) ;
for  (i  =  0 ;  i  <  n;  ++i)  {
  if(i  %  10  ==  0)
    putchar('\n') ;
  printf( "%-7d\t", rand()) ;
}
printf("\n\n") ;
printf("RAND_MAX  =  %d\n",  RAND_MAX);
return  0 ;
}
