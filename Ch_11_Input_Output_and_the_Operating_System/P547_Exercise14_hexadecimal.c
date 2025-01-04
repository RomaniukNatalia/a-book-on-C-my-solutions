/*The two conversion characters x and X can be used to print an expression as a hexa­
decimal number. Are the two conversion characters equivalent?*/
#include <stdio.h>

int main(void) {
    printf("11259375 = %#1x\n", 11259375);
    printf("11259375 = %#1X\n", 11259375);
    return 0;
}

/*The format specifier %#1x in printf includes a hash (#), which adds the 0x or 0X prefix
 for hexadecimal numbers. Here's the breakdown:

%#1x prints the number in lowercase hexadecimal format with a 0x prefix.
%#1X prints the number in uppercase hexadecimal format with a 0X prefix.

So, 11259375 equals 0xabcdef in lowercase and 0XABCDEF in uppercase, hence the output. 

Because 11259375 in decimal is equal to ABCDEF in hexadecimal. 
In hexadecimal, the digits range from 0 to 9 and then A to F (which represent 
the values 10 to 15 respectively). So when you convert 11259375 to hexadecimal, you get ABCDEF*/

//gcc P547_Exercise14_hexadecimal.c
//./a.out
