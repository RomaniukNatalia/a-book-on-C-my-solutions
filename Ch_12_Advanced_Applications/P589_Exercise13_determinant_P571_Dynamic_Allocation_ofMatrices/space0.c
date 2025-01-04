/*
This program:
1)Dynamically allocates an n×nn \times n matrix.
2)Fills the matrix with random values from −N-N to NN.
3)Prints the matrix.
4)Computes the determinant using Gaussian elimination.
5)Prints the determinant.

Ensure that the matrix is square (i.e., n×nn \times n) to calculate the determinant correctly. 
The function swap_rows handles row exchanges, and the elimination step ensures that the matrix 
is transformed into an upper triangular form, from which the determinant is calculated as 
the product of the diagonal elements.
*/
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
    fill_matrix(a, m, n, 25);
        
    const char *s = "Matrix";
    prn_matrix(s, a, m, n);
    tr = trace(a, m);
    printf("Trace of the matrix tr = %f\n", tr);

    det = determinant(a, n); 
    printf("Determinant of the matrix: %f\n",det);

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

void fill_matrix(matrix a, int m, int n, int N) {
    srand(time(NULL));  // Seed the random number generator with the current time
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j) {
            a[i][j] = rand() % (2 * N + 1) - N; /* from -N to +N */
        }
}


void release_matrix_space(matrix a) {
    free(a[0]); /* Free the block allocated for matrix elements */
    free(a); /* Free the array of row pointers */
}

void swap_rows(matrix a, int row1, int row2, int n){
    double temp;
    for (int i = 0; i < n; ++i){
        temp = a[row1][i];
        a[row1][i] = a[row2][i];
        a[row2][i] = temp;
    }
}

double determinant(matrix a, int n){
    double det = 1.0;
    int swaps = 0;
    for (int k = 0; k < n; ++k)
    { // Find the pivot
        int pivot_row = k;
        for (int i = k + 1; i < n; ++i)
        {
            if (fabs(a[i][k]) > fabs(a[pivot_row][k]))
            {
                pivot_row = i;
            }
        } // If pivot is zero, the determinant is zero
        if (a[pivot_row][k] == 0)
        {
            return 0;
        } // Swap the rows if necessary
        if (pivot_row != k)
        {
            swap_rows(a, k, pivot_row, n);
            swaps++;
        } // Perform elimination
        for (int i = k + 1; i < n; ++i)
        {
            double factor = a[i][k] / a[k][k];
            for (int j = k; j < n; ++j)
            {
                a[i][j] -= factor * a[k][j];
            }
        } // Multiply the diagonal elements
        det *= a[k][k];
    } // Adjust sign based on row swaps
    if (swaps % 2 != 0)
    {
        det = -det;
    }
    return det;
}

    // gcc space0.c
    //./a.out
    /*
    Input size of matrix m = 5
Input size of matrix n = 5
Matrix:
  -21.0    14.0     6.0    11.0    -9.0 
  -12.0    -4.0    -4.0    -7.0    -6.0 
  -15.0    16.0   -14.0    22.0     4.0 
   25.0   -11.0     1.0    -2.0    15.0 
    7.0    -3.0    24.0   -17.0    22.0 
Trace of the matrix tr = -19.000000
Determinant of the matrix: -1294175.000000
    */