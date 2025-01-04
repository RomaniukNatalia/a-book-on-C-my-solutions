/*  Pack  4  characters  into an int.  */
#include "bit_pack_int.h"

int pack(char  a,  char  b,  char  c,  char  d){
  int   p  =  a;  /*  p  w i l l   be  packed  with  a,  b,  c,  d  */
  p  =  (p << CHAR_BIT) |  b;
  p  =  (p << CHAR_BIT) |  c;
  p  =  (p << CHAR_BIT) |  d;
return  p;
}

/*  Unpack  a  byte  from  an  in t.  */
char  unpack(int p, int k)  /*  k  =  0,  1,  2,  or  3  */
{
  int n =  k * CHAR_BIT;  /*  n  =  0,  8,  16,  or  24  */
  unsigned  mask  =  255;  /*  low -order  byte  */
  mask <<= n;
  return  ((p & mask) >> n);
}
