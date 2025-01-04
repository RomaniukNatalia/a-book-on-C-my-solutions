/*  Mergesort: Use merge() to sort an array of size   n.  */
#include "mergesort.h"

void mergesort(int key[], int n){/*a power of 2*/
  int j, k, m, *w;

  for(m = 1; m < n; m *= 2) /*  m is a power of 2*/
    ;
  if(n < m){
     printf("ERROR: Array size not a power of 2 - bye!\n");
     exit(1);
  }
  w = calloc(n, sizeof(int));  /*allocate workspace  */
  assert(w != NULL);  /* check that calloc() worked  */
  for(k = 1; k < n; k *= 2){
    for(j = 0; j < n - k; j += 2 * k)
      /*
      //Merge two subarrays of key[] into a subarray of w[].
      */
      merge(key + j, key + j + k, w + j, k, k);
    for(j = 0; j < n; j++)
        key[j] = w[j]; /*  write  w  back  into  key  */
  }
  free(w);             /*  free  the  workspace  */
}



