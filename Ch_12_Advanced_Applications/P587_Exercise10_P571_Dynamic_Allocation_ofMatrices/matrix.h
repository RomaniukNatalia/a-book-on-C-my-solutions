#include <stdio.h>
#include <stdlib.h> //calloc()
#include <unistd.h>
#include <sys/wait.h>

typedef double ** matrix;
typedef double * row;
typedef double elem;

//double trace(matrix a, int n);
row get_vector_space(int n);
matrix get_matrix_space(int m, int n);
void release_matrix_space(matrix a, int m);
void fill_matrix(matrix a, int m, int n);
void prn_matrix(const char *s, matrix a, int m, int n);
void multiply_matrix(matrix a, matrix b, matrix result, int n);
void multiply_matrix1(matrix a, matrix b, matrix result, int n);
void multiply_matrix0(matrix a, matrix b, matrix result, int n);