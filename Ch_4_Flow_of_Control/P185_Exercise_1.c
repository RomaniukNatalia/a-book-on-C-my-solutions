#include <stdio.h>

int main(void){
  int i, j, i1, j1, k1, k2;
  for(i = 0; i < 2; ++i){
     for(j = 0; j < 2; ++j){
         for(i1 = 0; i1 < 2; ++i1){
             for(j1 = 0; j1 < 2; ++j1){
                k1 = !(i <= j && i1 <= j1);
                //k2 = !(i <= j) || !(i1 <= j1);
                k2 = (i > j) || (i1 > j1);
                //if(k == 1){
                    printf("k1=%d, k2=%d, i=%d, j=%d, i1=%d, j1=%d;\n",
                           k1, k2, i, j, i1, j1);
                //}
             }
         }
     }
  }
  printf("\n=============\n");
  for(i = 0; i < 4; ++i){
     for(j = 0; j < 4; ++j){
         for(i1 = 0; i1 < 4; ++i1){
                k1 = !(i < 1 || j < 2 && i1 < 3);
                //k2 = !(i <= j) || !(i1 <= j1);
                k2 = i >= 1 && (j >= 2 || i1 >= 3);
                //if(k == 1){
                    printf("k1=%d, k2=%d, i=%d, j=%d, i1=%d;\n",
                           k1, k2, i, j, i1);
                //}
         }
     }
  }
  return 0;
}
