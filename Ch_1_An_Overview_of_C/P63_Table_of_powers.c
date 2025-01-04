#include <stdio.h> //printf()
#include <math.h>       /* pow */
//#include <string.h>

int main(void){
  int N = 20, i;
  printf("::::: A TABLE OF POWERS :::::\n\n");
  printf("%s\t%s\t%s\t%s\t%s\n",
           "Integer", "Square", "3rd power", "4rd power", "5rd power");
  printf("%s\t%s\t%s\t%s\t%s\n\n",
           "-------", "------", "---------", "---------", "---------");
  //printf("Input number N=\n");
  //scanf("%d\n", &N);
  for(i = 1; i <= N; ++i){/*print results*/
    //printf("%7d\t%6d\t%9d\t%9d\t%9d\n", i, i * i, i * i * i, i* i * i * i, i * i * i * i * i);
    printf("%7d\t%6d\t%9d\t%9d\t%9d\n", i, (int)pow(i, 2), (int)pow(i, 3),
           (int)pow(i, 4), (int)pow(i, 5));       
  }
  putchar('\n');
  return 0;
}
