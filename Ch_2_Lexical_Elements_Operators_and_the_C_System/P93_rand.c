/*  Read  in  two  integers  and  print  their  sum.  */
#include  <stdio.h>
#include  <stdlib.h>
#include <time.h>
int  main(void){
int  i, n;
printf("\n%s\n%s",
        "Some  randomly  distributed  integers  will  be  p r i n t e d ." ,
        "How  many  do  you  want  to  see?  " ) ;
scanf("%d", &n) ;
srand(time(NULL));
for  (i  =  0 ;  i  <  n;  ++i)  {
  if(i  %  10  ==  0)
    putchar('\n') ;
  printf( "%-7d\t", rand()) ;
}
//i+++n;
//printf("\n\n%d", i+++n ) ;
return  0 ;
}
