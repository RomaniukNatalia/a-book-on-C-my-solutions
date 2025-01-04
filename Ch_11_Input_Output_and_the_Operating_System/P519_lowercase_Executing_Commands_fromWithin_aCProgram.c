/* Write only lower case on the screen.*/
#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

#define MAXSTRING 100

int main(void) {
    char command[MAXSTRING], *tmp_filename;
    int c;
    FILE *ifp;

    tmp_filename = tmpnam(NULL); /*to create a temporary file name.*/
    sprintf(command, "dir > %s ", tmp_filename) ;
    system(command);
    ifp = fopen(tmp_filename, "r");
    while((c = getc(ifp)) != EOF)
        putchar(tolower(c));
    remove(tmp_filename);
    return 0;
}