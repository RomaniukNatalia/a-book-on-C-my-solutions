#include <stdio.h>
#include <stdlib.h> //calloc()
#include <stddef.h> //size_t
#define  N  3 /*  the  size   of  a ll  vectors  and  matrices  */

typedef double scalar;
typedef scalar vector[N];
typedef scalar matrix[N][N]; /*is equivalent to: typedef vector matrix[N]; */

void print_matrix(double **a, int n);
double determinant(double **a, int n);
double trace(double **a, int n);
double *get_vector_space(int n);
double **get_matrix_space(int m, int n);
void release_matrix_space(double **a, int n);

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
    // matrix a, b = {1, 2,3,4,5,6,7,8,9}, c = {1, 2,3,4,5,6,7,8,9};
    int i, j, n;
    double **a, det, tr, *v;

    printf("Input size of matrix n = ");
    scanf("%d", &n);
    
    // a = calloc(n, sizeof(double *));
    // for (i = 0; i < n; ++i)
    //     a[i] = calloc(n, sizeof(double)); //to create the space for the matrix dynamically 
    //                                       //as an array o f pointers to double of size n

    for (;;){
        a = get_matrix_space(n, n);
        /*Let us assign to the elements o f a integer values that are randomly distributed in the range from -9 to +9.*/
        for (i = 0; i < n; ++i)
            for (j = 0; j < n; ++j)
            {
                a[i][j] = rand() % 19 - 9; /* from -9 to +9 */
            }
        release_matrix_space(a, n);
    }

    print_matrix(a, n);
    det = determinant(a, n);
    tr = trace(a, n);

    v = get_vector_space(n);
    for (j = 1; j <= n; ++j){
            v[j] = rand() % 19 - 9; /* from -9 to +9 */
        }
    //  multiply(a, b, c);
    //   for(i  =  0 ;  i  <  N;  ++i )
    //      for(j  =  0 ;  j  <  N;  ++j ){
    //         printf("\n%lf\n", a[i][j]);
    //      }
    return 0;
}

void print_matrix(double **a, int n){
    int i, j;
    for (i = 0; i < n; ++i){
        for (j = 0; j < n; ++j)
            printf("\n%7.1lf\n", a[i][j]);
        putchar('\n');
    }
    putchar('\n');
}

double trace(double **a, int n){
    int i;
    double sum = 0.0;
    for (i = 0; i < n; ++i){
        sum += a[i][i];
    }
    return sum;
}

double *get_vector_space(int n){
    int i;
    double *v;
    v = calloc(n, sizeof(double));
    return (v - 1);  /* offset the pointer */
}

double **get_matrix_space(int m, int n){
    int i;
    double **a;
    a = calloc(n, sizeof(double *));
    --a;                                    /*offset the pointer*/
    for (i = 0; i <= m; ++i){
        a[i] = calloc(n, sizeof(double));
        --a[i];                             /*offset the pointer*/
    }
    return a;  
}

void release_matrix_space(double **a, int m){
    int i;
    for (i = 0; i <= m; ++i){
        free(a[i] +1);
    }
    free(a + 1);
}