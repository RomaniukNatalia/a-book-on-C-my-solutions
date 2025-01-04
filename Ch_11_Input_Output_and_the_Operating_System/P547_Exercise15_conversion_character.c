/*Can your compiler handle the conversion character n correctly?*/
#include <stdio.h>

int main(void) {
    int a, b, c;
    printf("a%nb%nc%n %d %d %d\n", &a, &b, &c, a, b, c); //Output: abc 22094 -1443607968 32767
                                                         //I should be: abc 1 3 5

    a = 1; b = 1; c = 1;
    printf("a%n b%n c%n %d %d %d\n", &a, &b, &c, a, b, c); //Output: abc 1 1 1
    return 0;
}

/*The %n format specifier in printf does something special: it stores the number
 of characters written so far at the location pointed to by the corresponding argument.
Here’s what happens:
a%n stores the number of characters printed before it (which is 1, for "a") into a.
b%n stores the number of characters printed before it (which is 3, for "ab") into b.
c%n stores the number of characters printed before it (which is 5, for "abc") into c.
Thus, a, b, and c will be 1, 3, and 5 respectively. So the output will be something like:
a b c 1 3 5
-------------------------
Output: abc 22094 -1443607968 32767
 This bizarre output is likely because %n writes the number of characters
 so far to the integer variables, but these integers are uninitialized. 
 Their initial values might be arbitrary, leading to unpredictable results. 
 On some systems, uninitialized variables contain whatever data was at that memory location previously. 
 That randomness leads to this unusual output. Initializing a, b, and c would give you more consistent results.
*/

//gcc P547_Exercise15_conversion_character.c
//./a.out
