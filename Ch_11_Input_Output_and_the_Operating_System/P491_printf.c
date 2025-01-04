#include <stdio.h>

int main(){
    int n = 5, m = 10;
    double x = 333.7777777;
    printf("x = %*.*f \n", m, n, x); /*the field width or precision or both may be specified by a * instead of an
integer, which indicates that a value is to be obtained from the argument list*/

    printf("%% \n"); /*percent symbol*/

    printf("%3s==\n", "Blue moon!");
    printf("%.6s==\n", "Blue moon!");
    printf("%-11.8s==\n", "Blue moon!");

    int i = 123;
    double x2 = 0.123456789;
    printf("\n%d==\n", i);
    printf("%05d==\n", i); //padded with zeros
    printf("%7o==\n", i); //right adjusted, octal
    printf("%-9x==\n", i); //left adjusted, hexadecimal
    printf("%-#9x==\n", i); //left adjusted, hexadecimal
    printf("%10.5f==\n", x2); //field width 10, precision 5
    printf("%-12.5e==\n", x2); //left adjusted, e-format
    return 0;
}