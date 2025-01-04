#include  "complex.h"

void add(complex *a, complex *b, complex *c){
  a -> re = b -> re + c -> re;
  a -> im = b -> im + c -> im;
}
