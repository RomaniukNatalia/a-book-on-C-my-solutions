#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define  N  11  /*  size of the array  */

#define  fractional_part(x)  (x  -  (int) x)
#define  decimal_part(x)  (int)(x)

enum  when{before, after};

typedef  enum  when  when;

int   cmp(const  void *vp,  const  void *vq);
//int compare_decimal_part(float  *p, float *q);
int compare_decimal_part(const void *p, const void *q);
int lexico(char *p, char *q);
void fill_array(float *a, int n);
void  prn_array(when val, float *a, int n);
//float decimal_part(float p);

int main(void){
  float a[N];
  fill_array(a, N);
  prn_array(before, a,  N);
  //qsort(a, N, sizeof(double), cmp);
  qsort(a, N, sizeof(float), compare_decimal_part);
  prn_array(after, a, N);
  return  0;
}

//int compare_decimal_part(float  *p, float *q){
int compare_decimal_part(const void *vp, const void *vq){  
  const  float  *p  =  vp;
  const  float  *q  =  vq;
  float x;
  x = decimal_part(*p) - decimal_part(*q);
  return ((x  == 0.0) ? 0 : ((x < 0.0) ? -1 : +1));
}

int lexico(char *p, char *q){
    return  (*p - *q);
}

/*float decimal_part(float p){
  return (p - p / 10.0);
}*/

int cmp(const  void  *vp,  const  void  *vq){
  const  double  *p  =  vp;
  const  double  *q  =  vq;
  double  diff =  *p - *q;
  return ((diff >= 0.0) ? ((diff > 0.0) ? -1 : 0) : +1);
}

void fill_array(float *a, int n){
  int  i;
  srand(time(NULL));  /*  seed  rand()  */
  for(i = 0; i < n; ++i)
    a[i] = (rand() % 1001) / 10.0;
}

void  prn_array(when val, float *a, int n){
  int i;
  printf("%s\n%s%s\n",
          "---",
          ((val  ==  before) ? "Before  " : "After  "), "sorting:");
  for(i = 0; i < n; ++i){
     if(i % 6  ==  0)  putchar('\n');
     printf("%10.1f", a[i]);
  }
  putchar('\n');
}
