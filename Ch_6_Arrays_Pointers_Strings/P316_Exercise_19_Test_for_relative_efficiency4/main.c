/*  Compare times of Bubble Sort and Merge Sort.  */
//#include <stdio.h>
//#include "mergesort.h"
#include "time_coparing.h"

#define N1 10000

int main(void){
  /*long i;
  float a, b = 3.333, c = 5.555;
  double  x, y = 3.333, z = 5.555;*/
  int a[N1], b[N1], i;
  srand(time(NULL));
  for(i = 0; i < N1; ++i){
     a[i] = rand() % 100000 + 1;
     b[i] = a[i];
  }
  printf("Number of array elements:  %d\n\n", N1);
  printf("Bubble Sort:\n\n");
  start_time();
  bubble(a, N1);
  prn_time();
  printf("Merge Sort:\n\n");
  mergesort_for_any_size(b, N1);
  prn_time();
  return  0;
}
