
int f(void){
  extern int  a;  
  int  b,  c;                     /*  b  and  c  are  lo c a l  */
                                  /*  global  b,  c  are  masked  */
  a  =  b  =  c  =  4;
  return (a +  b  +  c);
}
