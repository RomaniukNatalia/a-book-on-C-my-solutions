/*Write a program that uses n concurrent processes 
to multiply two n x n matrices.*/
#include "matrix.h"

//int wait();

int main(void) {
    int n;
    matrix a, b, result;

    printf("Input size of matrices n = ");
    scanf("%d", &n);
    
    a = get_matrix_space(n, n);
    b = get_matrix_space(n, n);
    result = get_matrix_space(n, n);

    fill_matrix(a, n, n);
    fill_matrix(b, n, n);

    const char *s = "Matrix A";
    prn_matrix(s, a, n, n);
    s = "Matrix B";
    prn_matrix(s, b, n, n);

    multiply_matrix(a, b, result, n);
    s = "Result Matrix (concurrent multiplication, corrected version)";
    prn_matrix(s, result, n, n);

    multiply_matrix1(a, b, result, n);
    s = "Result Matrix (concurrent multiplication with error)";
    prn_matrix(s, result, n, n);

    multiply_matrix0(a, b, result, n);
    s = "Result Matrix (without concurrent multiplication)";
    prn_matrix(s, result, n, n);

    release_matrix_space(a, n);
    release_matrix_space(b, n);
    release_matrix_space(result, n);

    return 0;
}

matrix get_matrix_space(int m, int n) {
    int i;
    matrix a;
    a = malloc(m * sizeof(row));
    if (a == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    for (i = 0; i < m; ++i) {
        a[i] = malloc(n * sizeof(elem));
        if (a[i] == NULL) {
            fprintf(stderr, "Memory allocation failed\n");
            exit(EXIT_FAILURE);
        }
    }
    return a;
}

void release_matrix_space(matrix a, int m) {
    for (int i = 0; i < m; ++i) {
        free(a[i]);
    }
    free(a);
}

void fill_matrix(matrix a, int m, int n) {
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j)
            a[i][j] = rand() % 19 - 9; /* from -9 to +9 */
}

void prn_matrix(const char *s, matrix a, int m, int n) {
    int i, j;
    printf("%s:\n", s);
    for (i = 0; i < m; ++i) {
        for (j = 0; j < n; ++j)
            printf("%7.1lf ", a[i][j]);
        putchar('\n');
    }
    putchar('\n');
}

//(corrected version) This ensures each row calculation is handled with its own pipe, resolving potential data mix-ups
void multiply_matrix(matrix a, matrix b, matrix result, int n) {
        int i, j, k;
        int pd[2 * n]; // Creating multiple pipes

        for (i = 0; i < n; ++i)
        {
            if (pipe(pd + 2 * i) == -1)
            { // Separate pipe for each row
                perror("pipe() failed");
                exit(EXIT_FAILURE);
            }

            if (fork() == 0)
            { // Child process
                double row_sum[n];
                for (j = 0; j < n; ++j)
                {
                    row_sum[j] = 0.0;
                    for (k = 0; k < n; ++k)
                    {
                        row_sum[j] += a[i][k] * b[k][j];
                    }
                }

                if (write(pd[2 * i + 1], row_sum, n * sizeof(double)) == -1)
                {
                    perror("write() failed");
                    exit(EXIT_FAILURE);
                }
                exit(0);
            }
        }

        for (i = 0; i < n; ++i)
        {
            if (read(pd[2 * i], result[i], n * sizeof(double)) == -1)
            {
                perror("read() failed");
                exit(EXIT_FAILURE);
            }
            wait(NULL); // Wait for each child process to finish
        }
    }

//(with error) Given how the concurrent multiplication produces mismatched placements, the issue likely lies in the forked process and pipe usage.
void multiply_matrix1(matrix a, matrix b, matrix result, int n) {
    int i, j, k;
    double row_sum[n];
    int pd[2];
    pid_t pid;

    if (pipe(pd) == -1) {
        perror("pipe() failed");
        exit(EXIT_FAILURE);
    }

    for (i = 0; i < n; ++i) {
        if (fork() == 0) {  // Child process
            for (j = 0; j < n; ++j) {
                row_sum[j] = 0.0;
                for (k = 0; k < n; ++k) {
                    row_sum[j] += a[i][k] * b[k][j];
                }
            }
            if (write(pd[1], row_sum, n * sizeof(double)) == -1) {
                perror("write() failed");
                exit(EXIT_FAILURE);
            }
            exit(0);
        }
    }

    for (i = 0; i < n; ++i) {
        if (read(pd[0], result[i], n * sizeof(double)) == -1) {
            perror("read() failed");
            exit(EXIT_FAILURE);
        }
        wait(NULL);  // Wait for each child process to finish
    }
}

void multiply_matrix0(matrix a, matrix b, matrix result, int n){
    int i, j, k;
    for (i = 0; i < n; ++i)
    {
        for (j = 0; j < n; ++j)
        {
            result[i][j] = 0;
            for (k = 0; k < n; ++k)
            {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}
    // gcc matrices_multiplication_concurrent.c
    //./a.out
    /*
    Input size of matrices n = 5
Matrix A:
   -7.0     6.0    -6.0    -6.0     1.0 
   -1.0     1.0     2.0    -7.0    -2.0 
   -8.0     0.0    -8.0     1.0    -8.0 
    1.0    -2.0     8.0    -4.0     0.0 
    1.0     6.0    -1.0     3.0    -2.0 

Matrix B:
    3.0    -3.0    -2.0    -4.0    -8.0 
   -3.0    -5.0     8.0    -3.0    -5.0 
   -4.0     5.0     6.0     4.0     7.0 
   -9.0     5.0    -6.0    -8.0    -7.0 
   -7.0     0.0     0.0     7.0     5.0 

Result Matrix (concurrent multiplication, corrected version:
   32.0   -69.0    62.0    41.0    31.0 
   63.0   -27.0    64.0    51.0    56.0 
   55.0   -11.0   -38.0   -64.0   -39.0 
   13.0    27.0    54.0    66.0    86.0 
  -24.0   -23.0    22.0   -64.0   -76.0 

Result Matrix (concurrent multiplication with error):
  -24.0   -23.0    22.0   -64.0   -76.0 
   32.0   -69.0    62.0    41.0    31.0 
   13.0    27.0    54.0    66.0    86.0 
   55.0   -11.0   -38.0   -64.0   -39.0 
   63.0   -27.0    64.0    51.0    56.0 

Result Matrix (without concurrent multiplication):
   32.0   -69.0    62.0    41.0    31.0 
   63.0   -27.0    64.0    51.0    56.0 
   55.0   -11.0   -38.0   -64.0   -39.0 
   13.0    27.0    54.0    66.0    86.0 
  -24.0   -23.0    22.0   -64.0   -76.0 
    */