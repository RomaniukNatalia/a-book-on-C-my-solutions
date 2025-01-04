#include "matrix.h"

int main(void){
    int i, j, m, n;
    matrix a;
    row v;
    double det, tr;

    printf("Input size of matrix m = ");
    scanf("%d", &m);
    printf("Input size of matrix n = ");
    scanf("%d", &n);

    a = get_matrix_space(m, n);
    fill_matrix(a, m, n);
        
    const char *s = "Matrix";
    prn_matrix(s, a, m, n);
    tr = trace(a, m);
    printf("Trace of the matrix tr = %f\n", tr);

    release_matrix_space(a);
       
    return 0;
}

void prn_matrix(const char *s, matrix a, int m, int n) {
    int i, j;
    printf("%s:\n", s);
    for (i = 0; i < m; ++i) {
        for (j = 0; j < n; ++j)
            printf("%7.1lf ", a[i][j]);
        putchar('\n');
    }
}

double trace(matrix a, int n) {
    int i;
    double sum = 0.0;
    for (i = 0; i < n; ++i) {
        sum += a[i][i];
    }
    return sum;
}

row get_vector_space(int n) {
    return calloc(n, sizeof(double));
}

matrix get_matrix_space(int m, int n) {
    int i;
    elem *p;
    matrix a;
    
    p = malloc(m * n * sizeof(elem)); /* get space all at once */
    a = malloc(m * sizeof(row));
    
    for (i = 0; i < m; ++i) {
        a[i] = p + (i * n); /* no need to offset */
    }
    
    return a;
}

void fill_matrix(matrix a, int m, int n) {
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j) {
            a[i][j] = rand() % 19 - 9; /* from -9 to +9 */
        }
}

void release_matrix_space(matrix a) {
    free(a[0]); /* Free the block allocated for matrix elements */
    free(a); /* Free the array of row pointers */
}

//gcc space0.c
//./a.out
/*
Input size of matrix m = 5
Input size of matrix n = 9
Matrix:
   -7.0     6.0    -6.0    -6.0     1.0    -1.0     1.0     2.0    -7.0 
   -2.0    -8.0     0.0    -8.0     1.0    -8.0     1.0    -2.0     8.0 
   -4.0     0.0     1.0     6.0    -1.0     3.0    -2.0     3.0    -3.0 
   -2.0    -4.0    -8.0    -3.0    -5.0     8.0    -3.0    -5.0    -4.0 
    5.0     6.0     4.0     7.0    -9.0     5.0    -6.0    -8.0    -7.0 
*/