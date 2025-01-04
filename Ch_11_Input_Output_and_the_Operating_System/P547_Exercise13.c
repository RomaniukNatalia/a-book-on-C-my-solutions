#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAXLINE 100

int main(void) {
    char line[MAXLINE];
    int error, n;
    char *end;

    do {
        printf("Input a positive integer: ");
        fgets(line, MAXLINE, stdin);

        // Remove newline character
        line[strcspn(line, "\n")] = 0;

        // Trim leading and trailing whitespace
        char *trimmed = line;
        while (isspace((unsigned char)*trimmed)) trimmed++;
        if (*trimmed == 0) error = 1;  // string is empty

        // Check if all characters are digits
        error = strspn(trimmed, "0123456789") != strlen(trimmed) || sscanf(trimmed, "%d", &n) != 1 || n <= 0;

        if (error)
            printf("\nERROR: Do it again.\n");
    } while (error);

    return 0;
}



//gcc P547_Exercise13.c
//./a.out
//cat tmp1
//cat tmp2