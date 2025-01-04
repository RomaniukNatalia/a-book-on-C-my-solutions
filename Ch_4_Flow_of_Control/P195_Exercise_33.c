#include <stdio.h>

int main(void){
  int x, y, z, w, min_xyz, max_xyzw;
  printf("\n\nx = ");
  scanf("%d", &x);
  printf("\n\ny = ");
  scanf("%d", &y);
  printf("\n\nz = ");
  scanf("%d", &z);
  printf("\n\nw = ");
  scanf("%d", &w);

  // min_xyz = (x < y) ? x : y;
  // min_xyz = (min_xyz < z) ? min_xyz : z;
  min_xyz = (((x < y) ? x : y) < z) ? ((x < y) ? x : y) : z;
  printf("\n\nmin(x,y,z) = %d\n\n", min_xyz);

  max_xyzw = (x > y) ? x : y;
  max_xyzw = (max_xyzw > z) ? max_xyzw : z;
  max_xyzw = (max_xyzw > w) ? max_xyzw : w;
  printf("\n\nmax(x,y,z,w) = %d\n\n", max_xyzw);
  return 0;
}
