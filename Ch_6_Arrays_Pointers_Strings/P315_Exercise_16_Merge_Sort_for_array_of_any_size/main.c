/*  Test  merge()  and  mergesort().  */
#include  "mergesort.h"

int main(void){
  int size, key[] = {4, 3, 1, 67, 55, 8, 0, 4, -5, 37, 7, 4, 2, 9, 1, -1,6,22,21,10,6,5,4,3,2,1,9,-8,3,-10,1};
  size = sizeof(key)/sizeof(int);  /*  the  size of key[]  */
  //printf("\nsize = %d\n", size);
  const int sz = size;
  printf("\nBefore mergesort:\n");
  wrt(key, sz);
  mergesort_for_any_size(key, sz);
  printf("\nAfter mergesort:\n");
  wrt(key, sz);
  return 0;
}
//gcc decomposition.c main.c merge.c mergesort_for_any_size.c mergesort.c mergesort.h wrt.c