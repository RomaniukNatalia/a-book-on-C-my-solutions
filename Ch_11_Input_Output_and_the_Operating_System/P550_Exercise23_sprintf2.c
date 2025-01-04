/*If UNIX is available to you, experiment to see what the following program does:
Actually, the program needs improvement. Rewrite it so that it prints a prompt to
the user.*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAXSTRING 100

int main(int argc, char **argv) {
    char command[MAXSTRING];
    char filename[MAXSTRING];

    if (argc < 2) {
        printf("Please enter the file name to sort: ");
        fgets(filename, MAXSTRING, stdin);
        // Remove newline character from filename
        filename[strcspn(filename, "\n")] = 0;
    } else {
        snprintf(filename, MAXSTRING, "%s", argv[1]);
    }

    snprintf(command, MAXSTRING, "sort -r %s", filename);
    system(command);

    return 0;
}



//gcc P550_Exercise23_sprintf2.c
//./a.out
/*

*/
//man sort
/*
sort - sort lines of text files
 -r, --reverse
              reverse the result of comparisons
*/