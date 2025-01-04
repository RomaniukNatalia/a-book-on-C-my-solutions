#include <stdio.h>
#include <math.h>

#define PI 3.14159

typedef double dbl;   /*   c r e a t e   an  a b b r e v i a t i o n   */
//typedef dbl  (*PFDD)(dbl);  /*   p t r   to   f c t   t ak i ng   dbl and  re tu rn i ng   a  dbl  */
typedef dbl FDD(dbl);  /*   f c t   o f   dbl  re t u rn i ng   a  dbl  */
typedef FDD *PFDD;  /*   p t r   to   FDD  */

int main(void){
  PFDD f = sin, g = cos;
  printf("f(%f) = %f\n", PI, f(PI));
  printf("g(%f) = %f\n", PI, g(PI));
  return 0;
}

