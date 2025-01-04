/*Multiplication of two large integers*/
#include <assert.h>
#include <stdio.h>

#define N 20  /* size of all arrays*/
#define N2 40
typedef const char cchr;

void mult(int c[], int a[], int b[], int m);
void wrt(cchr *s, int a[], int n);

int main(void){
  //int a[] = {5, 2, 1};//{7,  5,  9,  8,  9,  7,  5,  0,  0,  9,  9,  0,  8,  8};
  //int b[] = {3, 5, 0};//{7,  7,  5,  3,  1,  2,  8,  8,  9,  6,  7,  7};
  int a[] = {7,  5,  9,  8,  9,  7,  5,  0,  0,  9,  9,  0,  8,  8};
  int b[] = {7,  7,  5,  3,  1,  2,  8,  8,  9,  6,  7,  7,  0,  0};//,  7,  0,  0};
  //int a[] = {1,1,1,1,1,1,1,1,1,1,1,1,1,1};
  //int b[] = {1,1,1,1,1,1,1,1,1,1,1,1,1,1};
  int l = 27;//l=size(c[])=size(a[])-1
  int c[l];
  wrt("Integer a;  ",  a, 14);//15);
  wrt("Integer b:  ",  b, 14);//13);
  mult(c, a, b, 14);//15, 13);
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
    //printf("%d ", c1[k - j]);
  }
  //printf("\n");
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
/*
//  Print  leading  zeros  as  blanks,
*/
  for(i = n - 1; i > 0 && a[i] == 0; --i)
      putchar(' ');
/*
// A f t e r   a  leading  d i g i t   gre a te r  than  zero  i s   found,
// p rin t  a ll  the  remaining  d i g i t s ,   including  zeros.
*/
  for( ; i >= 0; --i)
      printf("%d", a[i]);
  putchar('\n');
}
