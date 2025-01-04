/*  Print  a table of values  for  some  boolean  functions,  */
#include<stdio.h>

#define CHAR_BIT 5

// Function to convert the date to a 5-bit char
char convert5bit(int* bi);
/*Function to print the 5-bit char*/
void bit_print5bit(char b);

int main(void){
  int a;  /*  boolean variables  */
  int  cnt = 0;
  printf("\n%5s%5s\n\n", "Cnt", "bit a");
  for (a = 0; a < 32 ; ++a){
    printf("%5d\t", ++cnt);
    bit_print5bit(a);
    printf("\n");       
  }         
  putchar('\n');
  return  0;
}


/*Function to print the 5-bit char*/
void bit_print5bit(char b) {
    int i;
    int n = sizeof(char) * CHAR_BIT;
    int mask = 1 << (n - 1);  /* mask = 10000 */
    for (i = 1; i <= n; ++i) {
        putchar(((b & mask) == 0) ? '0' : '1');
        b <<= 1;
    }
}
