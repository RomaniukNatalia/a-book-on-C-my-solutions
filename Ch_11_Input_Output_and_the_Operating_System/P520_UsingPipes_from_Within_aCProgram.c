/*UNIX systems provide popen() and pclose() to communicate with the operating system.*/
#include <stdio.h>
#include <ctype.h>

int main(void) {
    int c;
    FILE *ifp;

    ifp = popen("ls", "r");
    while((c = getc(ifp)) != EOF)
        putchar(toupper(c));
    pclose(ifp);
    return 0;
}