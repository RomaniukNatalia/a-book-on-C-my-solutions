#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

#define MAXSTRING 1024

int main(int argc, char **argv) {
    char command[MAXSTRING];
    sprintf(command, "vi %s ", argv[1]) ;
    printf("vi on the file %s is coming up ...\n", argv[1]);
    system(command);
    return 0;
}