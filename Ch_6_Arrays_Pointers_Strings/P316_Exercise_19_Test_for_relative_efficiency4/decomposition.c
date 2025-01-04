#include "mergesort.h"

void power_decomposition(int pow, int decomp[]){
  int m, i = 0, sum = 0, *decomp0;
  decomp0 = calloc(pow, sizeof(int));
  assert(decomp0 != NULL);
  for(int k = 0; k < pow; ++k)
    decomp0[k] = 0;
  while(pow - sum > 1){
    for(m = 1; m <= pow - sum; m *= 2); /*  m is a power of 2*/
    if(m/2 != 1 && m != pow)
        m /= 2;
    decomp0[i] = m;
    sum += m;
    i++;
  }
  if(pow - sum == 1){
    decomp0[i] = 1;
    i++;
  }else if(pow - sum == 3){
    decomp0[i] = 2;
    decomp0[i + 1] = 1;
    i += 2;
  }
  for(int k = 0; k < pow; ++k){
    decomp[k] = decomp0[k];
  }
  free(decomp0);
}
