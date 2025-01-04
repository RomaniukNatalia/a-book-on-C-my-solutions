//https://www.thecrazyprogrammer.com/2014/03/polynomial-addition-and-multiplication-using-arrays-or-linked-list.html
#include  <stdio.h>
#include <math.h>

void  add(double f[], double g[], double h[], int n);
void multiply(double prod[], double g[], double h[], int k, int l);

int main(void){
  int n, k, l;
  //double f[n], g[k], h[l];
  printf("Input number k of elements for vector g[]: k = ");
  scanf("%d", &k);
  double g[k];
  printf("\n");
  printf("Input vector elements from g[0] to g[%d]: ", k - 1);
  for(int i = 0; i < k; ++i){
    scanf("%lf", &*(g + i));
  }

  printf("\n\nInput number l of elements for vector h[]: l = ");
  scanf("%d", &l);
  double h[l];
  printf("\n");
  printf("Input vector elements from h[0] to h[%d]: ", l - 1);
  for(int i = 0; i < l; ++i){
    scanf("%lf", &*(h + i));
  }

  n = fmax(k, l);
  double f[n];
  add(f, g, h, n);

  printf("\n\nSum of two vectors f[%d]: \n", n - 1);
  for(int i = 0; i < n; ++i){
    printf("%lf ", f[i]);
  }
  printf("\n\n\n");

  int m = k + l - 1;
  double prod[m];
  multiply(prod, g, h, k, l);
  printf("\n\nCoefficients of the Product of two polynomials p[%d]: \n", m);
  for(int i = 0; i < m; ++i){
    printf("%lf ", prod[i]);
  }
  printf("\n\n\n");

  return  0 ;
}

void  add(double f[], double g[], double h[], int n1){
  for(int i = 0; i < n1; i++){
    f[i] = g[i] + h[i];
  }
}

void multiply(double prod[], double g[], double h[], int k, int l){
  //double *prod[k + l - 1];
  for (int i = 0; i < k + l - 1; i++)
    prod[i] = 0;
  for(int i = 0; i < k; i++){
     for(int j = 0; j < l; j++)
         prod[i + j] += g[i] * h[j];
  }
}


