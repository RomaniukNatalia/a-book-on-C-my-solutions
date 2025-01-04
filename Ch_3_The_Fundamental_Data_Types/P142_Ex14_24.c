#include  <stdio.h>
#include <math.h>

int  main(void){
    char c = 'A';
  printf( "s i z e o f (\'A \') = %lu\n" ,   sizeof('A')) ; // g++ P142_Ex14.c => s i z e o f ('A ') = 1
                                                            // gcc P142_Ex14.c => s i z e o f ('A ') = 4
   printf( "s i z e o f (c=\'A \') = %ld\n" ,   sizeof(c='A')) ;
   printf( "s i z e o f (c + c) = %ld\n" ,   sizeof(c + c)) ;
   printf( "s i z e o f (c) = %ld\n" ,   sizeof(c)) ;
   printf( "s i z e o f (\'A \') = %ld\n" ,   sizeof('A')) ;

    double x = 1e+307;
    double y = x * x;
    printf( "x = %e   y = %e\n" ,   x, y) ; // compiler is following ANSI/IEEE Std 754-1985

    printf( "PI = %e   E = %.5f\n" ,   M_PI, exp(1.0)) ;
    printf( "e^PI = %e   PI^e = %f\n" ,   pow(exp(1.0), M_PI), pow(M_PI, exp(1.0))) ;

    printf("sqrt(- 1.0) = %f \n", sqrt(-1.0));

    for(int x = 100; x < 1000; x++){
      printf("pow(%d, %d) = %.7e\n", x, x, pow(x, x) );
      if(pow(x, x) == INFINITY) break;
    }

    float x1 = 1.0 , y1 = 2.0;
    printf("%s%lu\n%s%lu\n%s%lu\n",
           "sizeof(float) = ", sizeof(float),
           "sizeof(double) = ", sizeof(double),
           "sizeof(x1 + y1) = ", sizeof(x1 + y1));

    return 0;
}
