#include <stdio.h>

#define MD1 3
#define MD2 3

typedef int matrix[MD1][MD2];

void add(matrix *a, matrix *b, matrix *c) { // a = b + c
    for (int i = 0; i < MD1; ++i) {
        for (int j = 0; j < MD2; ++j) {
            (*a)[i][j] = (*b)[i][j] + (*c)[i][j];
        }
    }
}

void print_matrix(matrix *a) {
    for (int i = 0; i < MD1; ++i) {
        for (int j = 0; j < MD2; ++j) {
            printf("%3d\t", (*a)[i][j]);
        }
        putchar('\n');
    }
}

int main(void) {
    matrix b = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    matrix c = {{4, -5, 6}, {-1, 2, 3}, {7, -8, 9}};
    matrix a;
    add(&a, &b, &c);
    print_matrix(&b);
    putchar('\n');
    print_matrix(&c);
    putchar('\n');
    print_matrix(&a);

    return 0;
}
