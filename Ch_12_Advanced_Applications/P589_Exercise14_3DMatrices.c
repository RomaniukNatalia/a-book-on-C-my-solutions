/*To visualize how this three-dimensional array is stored in memory, 
imagine each a[i] as a 2D matrix. Each a[i][j] is a row in this matrix, 
and each a[i][j][k] is an individual element. The overall structure 
in memory is a collection of matrices, lined up in contiguous memory blocks.*/
/*The program that gets the dimensions of the array from the user, 
allocates the space, fills the array with random values, prints it, 
and computes the sum of all elements.*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef double ***matrix3D;

matrix3D create_3D_matrix(int n1, int n2, int n3);
void fill_3D_matrix(matrix3D a, int n1, int n2, int n3, int range);
void print_3D_matrix(matrix3D a, int n1, int n2, int n3);
double sum_3D_matrix(matrix3D a, int n1, int n2, int n3);
void free_3D_matrix(matrix3D a, int n1, int n2);

int main(void) {
    int n1, n2, n3;

    printf("Enter the dimensions of the 3D matrix (n1 n2 n3): ");
    scanf("%d %d %d", &n1, &n2, &n3);

    matrix3D a = create_3D_matrix(n1, n2, n3);

    fill_3D_matrix(a, n1, n2, n3, 10);
    print_3D_matrix(a, n1, n2, n3);
    
    double totalSum = sum_3D_matrix(a, n1, n2, n3);
    printf("Sum of all elements in the matrix: %f\n", totalSum);

    free_3D_matrix(a, n1, n2);

    return 0;
}

matrix3D create_3D_matrix(int n1, int n2, int n3) {
    matrix3D a = calloc(n1, sizeof(double **));
    for (int i = 0; i < n1; ++i) {
        a[i] = calloc(n2, sizeof(double *));
        for (int j = 0; j < n2; ++j) {
            a[i][j] = calloc(n3, sizeof(double));
        }
    }
    return a;
}

void fill_3D_matrix(matrix3D a, int n1, int n2, int n3, int range) {
    srand(time(NULL));
    for (int i = 0; i < n1; ++i) {
        for (int j = 0; j < n2; ++j) {
            for (int k = 0; k < n3; ++k) {
                a[i][j][k] = rand() % (2 * range + 1) - range; // from -range to +range
            }
        }
    }
}

void print_3D_matrix(matrix3D a, int n1, int n2, int n3) {
    for (int i = 0; i < n1; ++i) {
        printf("Matrix [%d]:\n", i);
        for (int j = 0; j < n2; ++j) {
            for (int k = 0; k < n3; ++k) {
                printf("%7.1lf ", a[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }
}

double sum_3D_matrix(matrix3D a, int n1, int n2, int n3) {
    double sum = 0.0;
    for (int i = 0; i < n1; ++i) {
        for (int j = 0; j < n2; ++j) {
            for (int k = 0; k < n3; ++k) {
                sum += a[i][j][k];
            }
        }
    }
    return sum;
}

void free_3D_matrix(matrix3D a, int n1, int n2) {
    for (int i = 0; i < n1; ++i) {
        for (int j = 0; j < n2; ++j) {
            free(a[i][j]);
        }
        free(a[i]);
    }
    free(a);
}
