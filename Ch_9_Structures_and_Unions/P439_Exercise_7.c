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

complex subtraction1(complex  b,  complex  c){
  complex  a;
  a.re  =  b.re - c.re;
  a.im  =  b.im - c.im;
  return  a;
}

/*It may be faster to pass addresses:*/
void subtraction2(complex *a, complex *b, complex *c){
  a->re  =  b->re - c->re;
  a->im  =  b->im - c->im;
}

int main(void){
  complex a, b, c;
  b.re = 3.55;
  b.im = -6.12;
  c.re = 8.55;
  c.im = 10.47;
  printf("a = b * c = %4.2f + i * (%4.2f)\n", mult1(b, c).re, mult1(b, c).im);
  mult2(&a, &b, &c);
  printf("a = b * c = %4.2f + i * (%4.2f)\n", a.re, a.im);
  printf("a = b - c = %4.2f + i * (%4.2f)\n", subtraction1(b, c).re, subtraction1(b, c).im);
  subtraction2(&a, &b, &c);
  printf("a = b * c = %4.2f + i * (%4.2f)\n", a.re, a.im);
   return  0 ;
}


