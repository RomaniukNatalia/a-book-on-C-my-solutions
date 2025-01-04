/*Investigate how tmpnam() makes its names. Try executing, for example, the follow­ing program.*/
#include <stdio.h>

int main(void){
    char tfn[100]; /*tfn = tmp filename*/

    tmpnam(tfn);
    printf("1: tfn = %s\n", tfn);
    tmpnam(tfn);
    printf("2: tfn = %s\n", tfn);
    tmpnam(tfn);
    printf("3: tfn = %s\n", tfn);
    return 0;
}

/*
tmpnam() generates a unique temporary file name that you can use in your programs. 
It can be useful if you need a file for temporary storage and want to ensure there's no name conflict.
This program generates a unique temporary filename and prints it. It doesn’t actually create a file; 
it just gives you a name. Be cautious using tmpnam() as it can lead to security issues if not used carefully,
 especially in a multi-threaded context.
*/

//gcc P548_Exercise19_UsingTemporaryFiles.c
/*
/tmp/ccGs8KP2.o: In function `main':
P548_Exercise19_UsingTemporaryFiles.c:(.text+0x1f): warning: the use of `tmpnam' is dangerous, better use `mkstemp'
*/
//./a.out
/*
1: tfn = /tmp/fileSqpqxH
2: tfn = /tmp/file15M9B8
3: tfn = /tmp/fileNfmTGz
*/