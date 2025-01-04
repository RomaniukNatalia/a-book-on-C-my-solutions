#include <assert.h>
#include <stdio.h>

#define N 20  /* size of all arrays*/
#define N2 40
typedef const char cchr;

void mult(int c[], int a[], int b[], int m, int n);
void wrt(cchr *s, int a[], int n);

int main(void){
  //int a[] = {5, 2, 1};//{7,  5,  9,  8,  9,  7,  5,  0,  0,  9,  9,  0,  8,  8};
  //int b[] = {3, 5, 0};//{7,  7,  5,  3,  1,  2,  8,  8,  9,  6,  7,  7};
  int a[] = {7,  5,  9,  8,  9,  7,  5,  0,  0,  9,  9,  0,  8,  8};
  int b[] = {7,  7,  5,  3,  1,  2,  8,  8,  9,  6,  7,  7,  0,  0};//,  7,  0,  0};
  int c[15];
  wrt("Integer a;  ",  a, 14);//15);
  wrt("Integer b:  ",  b, 14);//13);
  mult(c, a, b, 15, 14);//15, 13);
  printf("\n");
  //wrt("Product:    ",  c, 4);


  return  0 ;
}

void mult(int *c, int a[], int b[], int m, int n){
  int k;
  if(m > n){
    k = m;
  }else{
    k = n;
  }
  int c1[k + 1], a1[k + 1], b1[k + 1], d[k + 1][k + 1];
  for(int i = 0; i < k + 1; ++i){
    c1[i] = 0;
    a1[i] = 0;
    b1[i] = 0;
  }
  for(int i = 0; i < k; ++i){
    a1[i] = a[i];
    b1[i] = b[i];
  }
  for(int i = 0; i < k + 1; i++)
    for(int j = 0; j < k + 1; j++)
       d[i][j] = 0;

  int carry = 0;
  for(int i = 0; i < k + 1; i++){
    carry = 0;
    for(int j = 0; j < k - i + 1; j++){
       d[i][k - (j + i)] = b1[i] * a1[j] + carry;
       if(d[i][k - (j + i)]  < 10)
          carry = 0;
       else{
          carry = d[i][k - (j + i)] / 10;
          d[i][k - (j + i)] %= 10;
       }
    }
  }
  for(int i = 0; i < k + 1; i++){
    for(int j = 0; j < k + 1; j++){
       printf("%d ", d[i][j]);
    }
    printf("\n");
  }
  for(int j = 0; j < k + 1; j++){
    int sum = 0;
    for(int i = 0; i < k + 1; i++)
        sum += d[i][k - j];
    c1[k - j] = sum + carry;
    if(c1[k - j] < 10)
        carry = 0;
    else{
        carry = c1[k - j] / 10;
        c1[k - j] %= 10;
    }
    //printf("%d ", c1[k - j]);
  }
  //printf("\n");
  for(int j = 0; j < k + 1; j++)
        printf("--");
  printf("\n");
  for(int j = 0; j < k + 1; j++){
        printf("%d ", c1[j]);
    }
    printf("\n");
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
