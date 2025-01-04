/*Multiplication of two large integers.
Exercise 23 p.317 from "A Book on C: Programming in C" Al Kelley, Ira Pohl (4th Edition)
Solved by Romaniuk Nataliia
*/
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

typedef const char cchr;

void mult(int c[], int a[], int b[], int m);
void wrt(cchr *s, int a[], int n);

int main(void){
  /*Two input integers stored in opposite order*/
  /*int b0[] = {5, 2, 1};
  int a0[] = {3, 5};*/
  /*int b0[] = {1,1,1,1,1,1,1,1,1,1,1,1,1,1};
  int a0[] = {1,1,1,1,1,1,1};*/
  int a0[] = {7,  5,  9,  8,  9,  7,  5,  0,  0,  9,  9,  0,  8,  8};
  int b0[] = {7,  7,  5,  3,  1,  2,  8,  8,  9,  6,  7,  7};
  int sz_a0 = sizeof(a0)/sizeof(int);
  int sz_b0 = sizeof(b0)/sizeof(int);
  int sz = (sz_a0 < sz_b0) ? sz_b0 : sz_a0;
  const int s = sz;
  int a[s], b[s];
  int i;
  for(i = 0; i < sz_a0; i++){
    a[i] = a0[i];
  }
  for(int k = i; k < s; k++){
    a[k] = 0;
  }
  int j;
  for(j = 0; j < sz_b0; j++){
    b[j] = b0[j];
  }
  for(int k = j; k < s; k++){
    b[k] = 0;
  }
  const int l = 2 * s - 1;
  int c[l];
  wrt("Integer a:  ",  a, s);
  wrt("Integer b:  ",  b, s);
  mult(c, a, b, s);
  printf("\n");
  wrt("Product:    ",  c, l);
  return  0 ;
}

void mult(int *c, int a[], int b[], int m){
  int k = m, l = 2 * m - 2;
  int c1[l + 1], a1[k + 1], b1[k + 1], d[k + 1][l + 1];
  for(int i = 0; i < l + 1; i++){
    c1[i] = 0;
  }
  for(int i = 0; i < k; i++){
    a1[i] = a[i];
    b1[i] = b[i];
  }
  a1[k] = 0;
  b1[k] = 0;
  for(int i = 0; i < k + 1; i++)
    for(int j = 0; j < l + 1; j++)
       d[i][j] = 0;

  int carry = 0;
  for(int i = 0; i < k + 1; i++){
    carry = 0;
    for(int j = 0; j < l - i + 1; j++){
       d[i][l - (j + i)] = b1[i] * a1[j] + carry;
       if(d[i][l - (j + i)]  < 10)
          carry = 0;
       else{
          carry = d[i][l - (j + i)] / 10;
          d[i][l - (j + i)] %= 10;
       }
    }
  }
  for(int i = 0; i < k + 1; i++){
    for(int j = 0; j < l + 1; j++){
       printf("%d ", d[i][j]);
    }
    printf("\n");
  }
  for(int j = 0; j < l + 1; j++){
    int sum = 0;
    for(int i = 0; i < k + 1; i++)
        sum += d[i][l - j];
    c1[l - j] = sum + carry;
    if(c1[l - j] < 10)
        carry = 0;
    else{
        carry = c1[l - j] / 10;
        c1[l - j] %= 10;
    }
  }
  for(int j = 0; j < l + 1; j++)
        printf("--");
  printf("\n");
  for(int j = 0; j < l + 1; j++){
        printf("%d ", c1[j]);
    }
    printf("\n");
  for(int i = 0; i < l + 1; i++){
    c[l - i] = c1[i];
  }
}

void  wrt(cchr *s, int a[], int n){
  int i;
  printf("%s", s);
  for(i = n - 1; i > 0 && a[i] == 0; --i)//  Print  leading  zeros  as  blanks,
      putchar(' ');
  for( ; i >= 0; --i) // print all  the  remaining digits
      printf("%d", a[i]);
  putchar('\n');
}
