/*If you are a C programmer, should you care about assembler code? Surprisingly, the
answer is yes. The -S option causes your compiler to produce a ,s file, and that file
can be useful to you, even if you cannot read a line o f assembler code. Write a sim­
ple program that contains the following lines:
The value o f the expression —-i != 0 controls the execution o f the whi 1 e loop. Is
the control mechanism inefficient? Write another program that contains the lines.
Com pile both o f your program s with the -S option. Then look at the difference
between the two .s files. In UNIX, this can be done with the command
diff pgml.s pgm2.s
Is your second program more efficient than your first?
*/
#include <stdio.h>

int main(int argc, char **argv) {
    int i;
    while(--i != 0)
        printf("i = %d\n", i); /* i n e f f i c i e n t ? */
    return 0;
}

/*
The main difference between the two pieces of code is the condition in the while loop:
while(--i != 0) - This explicitly checks if i is not zero.
while(--i) - This condition implicitly checks if i is non-zero, which can be slightly more efficient.
In assembly language, the second version (while(--i)) can generate fewer instructions 
because it doesn't need to compare i to zero explicitly. This makes it slightly more efficient, 
though the difference is minimal and might not matter much for most practical purposes.

So, yes, the second code snippet is a bit more efficient and is considered better practice
 in terms of readability and performance. You can always check the generated assembly code 
 using the gcc -S command for a deeper understanding of what’s happening under the hood.
*/

//gcc -S P551_Exercise24_1.c P551_Exercise24_2.c
//diff P551_Exercise24_1.s P551_Exercise24_2.s
/*
<       .file   "P551_Exercise24_1.c"
---
>       .file   "P551_Exercise24_2.c"
*/
//./a.out