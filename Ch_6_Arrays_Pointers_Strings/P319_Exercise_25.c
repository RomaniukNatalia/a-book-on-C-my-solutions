#include <stdio.h>

int main(void){
  FILE *tmp1, *tmp2;
  tmp1 = fopen("tmp1", "w");
  fprintf(tmp1, "abc\n");
  fclose(tmp1);
  tmp2 = fopen("tmp2", "w");
  fprintf(tmp2, "a%cb%cc\n",  '\0', '\0');
  fclose(tmp2);
  return  0;
}
/*Terminal:
cat tmp1
abc

cat tmp2
abc

diff tmp1 tmp2
Binary files tmp1 and tmp2 differ

od -c tmp1
0000000   a   b   c  \n
0000004

od -c tmp2
0000000   a  \0   b  \0   c  \n
0000006
*/
