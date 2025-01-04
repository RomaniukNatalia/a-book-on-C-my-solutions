#include  <stdio.h>

int main(void){
  int  a  =  1,  b  =  2,  c  =  3;
  //int a, b, c;
  printf("%s%p\n%s%p\n%s%p\n",
         "&a  =  ",  &a,
         "&b  =  ",  &b,
         "&c  =  ",  &c);
  printf("%s%d\n%s%d\n%s%d\n",
         "&a  =  ",  &a,
         "&b  =  ",  &b,
         "&c  =  ",  &c);
  printf("%s%lu\n%s%lu\n%s%lu\n",
         "&a  =  ",  (unsigned  long)&a,
         "&b  =  ",  (unsigned  long)&b,
         "&c  =  ",  (unsigned  long)&c);
  return  0 ;
}
