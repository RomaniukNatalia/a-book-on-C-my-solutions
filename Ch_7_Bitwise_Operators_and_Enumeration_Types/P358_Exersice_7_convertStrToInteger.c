/*It’s a straightforward implementation for converting a string of decimal 
digits to a packed 32-bit integer with 4-bit binary representations. Let’s break it down:
The convert function takes a string of decimal digits as input and converts them 
to a packed integer. It uses bitwise operations to shift and combine the binary 
representations of each digit.
The bit_print function prints the binary representation of an integer.
*/
#include <stdio.h>
#include <ctype.h> // For isdigit

#define CHAR_BIT 8

int convert1(char *s);
int convert0(char *s);
void bit_print(int a);

int main(void) {
    char input[8] = {0};
    printf("\nInput a string of decimal digits: ");
    scanf("%s", input);

    int result = convert1(input);
    printf("\n%s = ", input);
    bit_print(result);
    printf("\n");

    result = convert0(input);
    printf("\n%s = ", input);
    bit_print(result);
    printf("\n");
    return 0;
}

/*Efficiency: Instead of using a switch statement for each digit, 
we can directly calculate the binary value of each digit by 
subtracting '0' (the ASCII value of the character '0'). This simplifies 
the code and avoids the need for multiple branches (as it is in convert0()).
*/
int convert1(char *s) {
    int result = 0;
    char *p;
    for (p = s; *p != '\0'; ++p) {
        if (isdigit(*p)) {
            result = (result << 4) | (*p - '0'); // Convert digit to binary
        }
    }
    return result;
}

int convert0(char *s) {
    int result = 0;
    char *p;
    for(p = s; *p != '\0'; ++p){
        result <<= 4;
        switch (*p){
        case '1':
            result |= 1;
            break;
        case '2':
            result |= 2;
            break;
        case '3':
            result |= 3;
            break;
        case '4':
            result |= 4;
            break; 
        case '5':
            result |= 5;
            break;
        case '6':
            result |= 6;
            break;
        case '7':
            result |= 7;
            break;
        case '8':
            result |= 8;
            break;     
        case '9':
            result |= 9;
            break;
        case '0':
            result |= 0;
            break;  
        default:
            break;
        }
    }
    return result;
}

void bit_print(int a) {
    int i;
    int n = sizeof(int) * CHAR_BIT;
    int mask = 1 << (n - 1);  /* mask = 100...0 */
    for (i = 1; i <= n; ++i) {
        putchar(((a & mask) == 0) ? '0' : '1');
        a <<= 1;
        if (i % 4 == 0 && i < n)
            putchar(' ');
    }
}

