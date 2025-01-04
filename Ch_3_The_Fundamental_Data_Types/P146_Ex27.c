#include  <stdio.h>
int  main(void){
  char  c  =  0xff;
  int i = c;
  if (c  ==  0xff)
    printf("Truth!\n");
  else
    printf("This  needs  to  be  explained! %#x != (c = %#x)\n", 0xff, c);
  if (i  ==  c)
    printf("Truth! i = %d, c = %#x\n", i, c);
  else
    printf("This  needs  to  be  explained!\n");
  return  0;
}
