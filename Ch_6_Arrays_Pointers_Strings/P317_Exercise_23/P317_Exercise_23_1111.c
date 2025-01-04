/*Multiplication of two large integers.
Exercise 23 p.317 from "A Book on C: Programming in C" Al Kelley, Ira Pohl (4th Edition)
Solved by Romaniuk Nataliia*/
#include <stdio.h>
#include <stdlib.h>

typedef const char cchr;

void mult(int c[], int a[], int b[], const int m);
void wrt(cchr *s, int a[], const int n);

int main(void){
  /*Two input integers stored in opposite order. Digits of numbers are stored as elements of vectors*/
  //int b[] = {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1}, a[] = {1,1,1,1,1,1,1,0,0,0,0,0,0,0,0};
  int a[] = {7,5,9,8,9,7,5,0,0,9,9,0,8,8}, b[] = {7,7,5,3,1,2,8,8,9,6,7,7,0,0};
  //int a[] = {7,5,9,8}, b[] = {7,7,0,0};
  const int s = sizeof(a)/sizeof(int),
            l = 2 * s;
  int c[l];
  for (int i = 0; i < l; i++) c[i] = 0; // Initialize c to zero
  wrt("Integer a:   ",  a, s);
  wrt("Integer b:   ",  b, s);
  printf("\n");
  mult(c, a, b, s);
  wrt("Product:    ",  c, l);
  printf("\n");
  return  0 ;
}

void mult(int *c, int a[], int b[], const int m){
  int k = m, l = 2 * m;
  int d[k + 1][l + 1];
  for(int i = 0; i < k + 1; i++)
    for(int j = 0; j < l + 1; j++)
       d[i][j] = 0;

  for(int i = 0; i < k; i++){
    int carry = 0;
    for(int j = 0; j < k; j++){
       int prod = a[i] * b[j] + d[i][j + i] + carry;
       d[i][j + i] = prod % 10;
       carry = prod / 10;
    }
    d[i][k + i] = carry;
  }
  
  int carry = 0;
  for(int j = 0; j < l; j++){
    int sum = carry;
    for(int i = 0; i < k; i++)
        sum += d[i][j];
    c[j] = sum % 10;
    carry = sum / 10;
  }
  c[l] = carry;
}

void  wrt(cchr *s, int a[], const int n){
  int i;
  printf("%s", s);
  for(i = n - 1; i > 0 && a[i] == 0; --i)//  Print  leading  zeros  as  blanks,
      putchar(' ');
  for( ; i >= 0; --i) // print all  the  remaining digits
      printf("%d", a[i]);
  putchar('\n');
}
