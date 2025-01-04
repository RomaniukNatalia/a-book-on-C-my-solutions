#include <stdio.h>

int main(int argc, char *argv[])
{
    char *p[2][3] = {"abc",  "defg",  "hi",  "jklmno", "pqrstuvw",  "xyz"};
    printf("***p = %c\n", ***p);
    printf("**p[1] = %c\n", **p[1]);
    printf("**(p[1]+2) = %c\n", **(p[1]+2));
    printf("*(*(p+1)+1)[7] = %c\n", *(*(p+1)+1)[7]);
    printf("(*(*(p+1)+1))[7] = %c\n", (*(*(p+1)+1))[7]);
    printf("*(p[1][2]+2) = %c\n", *(p[1][2]+2));
    return 0;
}
