#include  <stdio.h>
#include  <stddef.h>

int main(void){
  char  a,  b,  c, *p, *q, *r;
  printf("%p %p %p %p %p %p\n", &a, &b, &c, &*p, &*q, &*r);
  printf("%x %x %x %x %x %x\n", &a, &b, &c, &*p, &*q, &*r);
  printf("%d %d %d %d %d %d\n", &a, &b, &c, &*p, &*q, &*r);
  printf("%d %d %d %d %d %d\n", &a, &b, &c, p, q, r);
  return  0 ;
}
