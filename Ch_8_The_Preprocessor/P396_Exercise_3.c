#include <stdio.h>

#define PRN3(x, y, z) if ((x == 1.1) && (y == 2.2) && (z == 3.3)) \
          printf("x has value " #x " and y has value " #y " and z has value " #z "\n")
        //printf("x has value %1.1f and y has value %1.1f and z has value %1.1f", x, y, z)

int main(void){
  //double x = 1.1, y = 2.2, z = 3.3;
  //PRN3(x, y, z);
  PRN3(1.1, 2.2, 3.3);
  return  0;
}


