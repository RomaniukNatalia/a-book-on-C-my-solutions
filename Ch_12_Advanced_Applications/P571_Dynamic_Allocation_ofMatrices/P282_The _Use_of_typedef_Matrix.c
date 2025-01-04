#include <stdio.h>
#define  N  3 /*  the  size   of  a ll  vectors  and  matrices  */

typedef double scalar;
typedef scalar vector[N];
typedef scalar matrix[N][N]; /*is equivalent to: typedef vector matrix[N]; */

void  add(vector  x,  vector  y,  vector  z){  /*  x  =  y  +  z  */
  int i;
  for(i =  0; i  <  N;  ++i)
  x[i] = y[i] + z[i];
}

void  multiply(matrix  a,  matrix  b,  matrix  c){  /*  a  =  b  *  c  */
  int  i, j, k;
  for(i  =  0 ;  i  <  N;  ++i )
     for(j  =  0 ;  j  <  N;  ++j )   {
         a[i][j] = 0.0;
         for  (k  =  0 ;  k  <  N;  ++k)
             a[i][j] += b[i][k] * c[k][j];
     }
}

int main(void){
 matrix a, b = {1, 2,3,4,5,6,7,8,9}, c = {1, 2,3,4,5,6,7,8,9};
 int  i, j, k;
 multiply(a, b, c);
  for(i  =  0 ;  i  <  N;  ++i )
     for(j  =  0 ;  j  <  N;  ++j ){
        printf("\n%lf\n", a[i][j]);
     }
 return 0;
}
