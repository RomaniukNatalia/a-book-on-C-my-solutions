/*  Print  a table of values  for  some  boolean  functions,  */
#include<stdio.h>

#define CHAR_BIT 5

// Function to convert the date to a 5-bit char
char convert5bit(int* bi);
/*Function to print the 5-bit char*/
void bit_print5bit(char b);

int main(void){
  int b1, b2, b3, b4, b5;  /*  boolean variables  */
  int  cnt = 0;
  printf("\n%5s%5s%5s%5s%5s%5s%7s%7s%11s%24s\n\n",
         "Cnt", "b1", "b2", "b3", "b4", "b5",
         "fct1", "fct2", "[Majority]", "[Converted to 5-bit char]");
  for (b1 = 0; b1 <= 1 ; ++b1)
    for (b2 = 0; b2 <= 1 ; ++b2)
        for (b3 = 0; b3 <= 1 ; ++b3)
           for (b4 = 0; b4 <= 1 ; ++b4)
              for (b5 = 0; b5 <= 1 ; ++b5){
                int b[] = {b1, b2, b3, b4, b5};
                printf("%5d%5d%5d%5d%5d%5d%6d%7d%9d\t\t",
                       ++cnt,  b1,  b2 ,  b3,  b4 ,  b5,
                       b1 || b3 || b5, b1 && b2 || b4 && b5,
                       b1 + b2  + b3 + b4 + b5  >= 3);
                bit_print5bit(convert5bit(b));
                printf("\n");       
              }         
  putchar('\n');
  return  0;
}


// Function to convert the date to a 5-bit char
char convert5bit(int* bi) {
    int result;
    for(int i = 0; i < 5; i++){
      result = (result << 1) | bi[i];
    }
    return result;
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
