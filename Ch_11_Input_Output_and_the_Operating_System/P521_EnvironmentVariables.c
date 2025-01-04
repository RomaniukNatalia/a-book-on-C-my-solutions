/*The UNIX system provides a command to display the environment variables, but th,e
command depends on which shell you are running. In the C shell, the command is
printenv , whereas in the Bourne shell and in MS-DOS, the command is set The output of
the command is the same as the output of our program.*/
#include <stdio.h>
#include <ctype.h>

int main(int argc, char *argv[], char *env[]) {
    int i;
    for (i = 0; env[i] != NULL; i++){
        printf("%s\n", env[i]);
    }
    return 0;
}