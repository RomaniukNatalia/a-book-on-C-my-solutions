#include <stdio.h>

int main(void){
  int p = 0;
  switch(1){p += 25;printf("p = %d\n", p);};  /*version  1 */
  printf("p = %d\n", p);
  switch(1) switch(1) p += 50;  /*  version  2  */
  printf("p = %d\n", p);
  return 0;
}
