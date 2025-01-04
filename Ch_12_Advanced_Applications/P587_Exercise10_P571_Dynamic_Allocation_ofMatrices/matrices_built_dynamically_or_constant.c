/*Starting with a variable o f type double **, we showed how a matrix can be built
dynamically and then passed to functions. Do we really have to do it all dynami­
cally? Consider the code.
The array a is being passed as an argument, but from the function prototype we see
that an argument of type double** is needed. W ill your com piler complain?
Explain.*/
/*When you're using a static array (e.g., double *a[3]) versus a dynamically allocated matrix 
(e.g., double **a), you must be cautious about how the array is passed to functions. 
If your function expects a double **, passing a static array will cause the compiler to complain, 
as it expects a double pointer to dynamically allocated memory.

Here’s what happens:
1)Static Array (double *a[3]): This is an array of pointers to double, and its size is fixed at compile time.
 It cannot be reassigned dynamically.
double *a[3];
2)Dynamic Matrix (double **a): This is a pointer to a pointer to double. It can be allocated and resized dynamically at runtime.
double **a;

Compiler Complaints
When you declare double *a[3] and try to reassign it using dynamic allocation:
a = get_matrix_space(3, 3); // This won't work with double *a[3]
The compiler will throw an error because you're trying to assign a double ** to a fixed-size array, 
which isn't allowed.

Solution
If you want to avoid dynamic allocation, you can define your functions to accept fixed-size arrays,
 but this reduces flexibility. Dynamic allocation is typically preferred for matrices due to its 
 flexibility and ability to handle varying sizes.*/
#include "matrix.h"

//int wait();

int main(void) {
    int i;

    //double *a[3]; 
    /*matrices_built_dynamically_or_constant.c: In function ‘main’:
    matrices_built_dynamically_or_constant.c:12:7: error: assignment to expression with array type
     a = get_matrix_space(3, 3); //expression must be a modifiable lvalue*/
     double **a;
    
    double tr;
    double trace(double **a, int); /* function prototype */

    a = get_matrix_space(3, 3); //expression must be a modifiable lvalue for double *a[3];
    fill_matrix(a, 3, 3);
    
    const char *s = "Matrix A";
    prn_matrix(s, a, 3, 3);

    tr = trace(a, 3);
    printf("tr = %f\n", tr);

    release_matrix_space(a, 3);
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

double trace(matrix a, int n) {
    int i;
    double sum = 0.0;
    for (i = 0; i < n; ++i) {
        sum += a[i][i];
    }
    return sum;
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
    // gcc matrices_built_dynamically_or_constant.c
    //./a.out
    /*
    Matrix A:
   -7.0     6.0    -6.0 
   -6.0     1.0    -1.0 
    1.0     2.0    -7.0 

tr = -13.000000
    */