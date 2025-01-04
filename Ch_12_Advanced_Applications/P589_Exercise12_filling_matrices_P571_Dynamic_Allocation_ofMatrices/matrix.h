#include <stdio.h>
#include <stdlib.h> //calloc()
#include <time.h> // Include for time()

typedef double ** matrix;
typedef double * row;
typedef double elem;

double trace(matrix a, int n);
row get_vector_space(int n);
matrix get_matrix_space(int m, int n);
void release_matrix_space(matrix a);
void fill_matrix(matrix a, int m, int n, int N);
void prn_matrix(const char *s, matrix a, int m, int n);

