/*Write g e t s t r in g ( ) and p u t s tr in g () functions. The first function should use a
file pointer, say i fp, and the macro g e tc Q to read a string from the file pointed to
by i fp. The second function should use a file pointer, say ofp, and the macro
p u tc () to write a string to the file pointed to by ofp. Write a program to test your
functions.*/
#include <stdio.h>
#include <string.h>

void getstring(FILE *ifp, char *str, int max_len) {
    int i = 0;
    char ch;
    while ((ch = getc(ifp)) != EOF && ch != '\n' && i < max_len - 1) {
        str[i++] = ch;
    }
    str[i] = '\0';
}

void putstring(FILE *ofp, const char *str) {
    while (*str) {
        putc(*str++, ofp);
    }
}

int main() {
    char str[100];
    FILE *ifp, *ofp;

    ifp = fopen("my_file", "r"); // open for reading
    if (ifp == NULL) {
        perror("Error opening input file");
        return 1;
    }

    ofp = fopen("outfile", "w"); // open for writing
    if (ofp == NULL) {
        perror("Error opening output file");
        fclose(ifp);
        return 1;
    }

    getstring(ifp, str, sizeof(str));
    putstring(ofp, str);

    fclose(ifp);
    fclose(ofp);

    return 0;
}


