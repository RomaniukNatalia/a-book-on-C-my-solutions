#include "mergesort.h"

void mergesort_for_any_size(int key[], int sz){
  printf("\nPower decomposition:\n %d = ", sz);
  int decomp[sz];
  power_decomposition(sz, decomp);
  int i = 0;
  while(decomp[i] != 0){
    printf("%d", decomp[i]);
    if(decomp[i + 1] == 0)
       printf("\n");
    else
       printf(" + ");
    i++;
  }
  /*Consider the array key[] as a collection of subarrays of sizes decomp[j]
  that are powers of 2, and sort these subarrays*/
  int j = 0, k = 0;
  while(*(decomp + j) != 0){
     mergesort(key + k, *(decomp + j));/*mergesort(&key[j], decomp[j]);*/
     k += *(decomp + j);
     j++;
  }
  //==============
  j = 1;
  int new_size = *(decomp);
  while(*(decomp + j) != 0){
    k = new_size;
    new_size += *(decomp + j);
    int *v = calloc(new_size, sizeof(int));
    assert(v != NULL);
    merge(key, key + k, v, k, *(decomp + j));
    for(int m = 0; m < new_size; m++)
        key[m] = v[m];
    free(v);
    //printf("\nAfter merge of the sorted subarrays on the iteration step %d:\n", j);
    //wrt(key, sz);
    j++;
  }
  //printf("\nAfter mergesort the subarrays:\n");
  //wrt(key, sz);
}
