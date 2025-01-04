/**/
#include <stdio.h>

#define N 3

//double trace(double *a[]);
double trace(double a[N][N]);

int main(void) {
    double a[N][N] = {1,2,3,4,5,6,7,8,9};
    //double a[N][N] = {{1,2,3},{4,5,6},{7,8,9}};

    //printf("The trace of a is %.3f\n", trace(a));
    //printf("The trace of a is %.3f\n", trace((double [N][N]) a));
    printf("The trace of a is %.3f\n", trace(a));

    return 0;
}

//double trace(double **a) {
double trace(double a[N][N]) {    
    int i;
    double sum = 0.0;
    for (int i = 0; i < N; ++i) {/*N is hardwired in the body*/
        sum += a[i][i];
    }
    return sum;
}


//gcc P590_Exercise15_matrix_declaration.c
/*The compiler complains about the call trace(a):
P590_Exercise15_matrix_declaration.c: In function ‘main’:
P590_Exercise15_matrix_declaration.c:11:46: warning: passing argument 1 of ‘trace’ from incompatible pointer type [-Wincompatible-pointer-types]
     printf("The trace of a is %.3f\n", trace(a));
                                              ^
P590_Exercise15_matrix_declaration.c:6:8: note: expected ‘double **’ but argument is of type ‘double (*)[3]’
 double trace(double *a[]);
*/

/*printf("The trace of a is %.3f\n", trace((double [N][N]) a));
P590_Exercise15_matrix_declaration.c: In function ‘main’:
P590_Exercise15_matrix_declaration.c:12:46: error: cast specifies array type
  printf("The trace of a is %.3f\n", trace((double [N][N]) a));
*/