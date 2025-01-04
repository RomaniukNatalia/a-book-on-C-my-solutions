#include <stdio.h>

typedef struct{
  double re;
  double im;
} complex;


complex mult1(complex  b,  complex  c){
  complex  a;
  a.re  =  b.re  *  c.re  -  b.im  *  c.im;
  a.im  =  b.im  *  c .re   +  b.re  *  c.im;
  return  a;
}

/*It may be faster to pass addresses:*/
void mult2(complex *a, complex *b, complex *c){
  a->re  =  b->re  *  c->re  -  b->im  *  c->im;
  a->im  =  b->im  *  c->re   +  b->re  *  c->im;
}

int main(void){
  complex a, b, c, d;
  b.re = 3.55;
  b.im = -6.12;
  c.re = 8.55;
  c.im = 10.47;
  printf("a = b * c = %4.2f + i * (%4.2f)\n", mult1(b, c).re, mult1(b, c).im);
  mult2(&d, &b, &c);
  printf("d = b * c = %4.2f + i * (%4.2f)\n", d.re, d.im);
   return  0 ;
}


