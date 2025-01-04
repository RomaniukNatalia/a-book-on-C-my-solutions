/*The program that writes a file backwards*/
#include <stdio.h>
#define MAXSTRING 100

int main(int argc, char **argv){
    char fname[MAXSTRING];
    int c;
    FILE *ifp;

    fprintf(stderr, "\nlnput a filename:  ");
    scanf("%s", fname);
    ifp = fopen(fname, "rb"); /* b i n a r y mode f o r MS__DOS */
    fseek(ifp, 0, SEEK_END);  /* move t o end of the f i l e */
    fseek(ifp, -1, SEEK_CUR); /* back up one c h a r a c t e r */
    while (ftell(ifp) > 0){
        c = getc(ifp); /* move ahead one c h a r a c t e r */
        putchar(c);
        fseek(ifp, -2, SEEK_CUR); /* back up two c h a r a c t e r s */
    }

   return 0;
}

//gcc P510_UsingTemporaryFilesandGracefulFunctions.c
//./a.out my_file
//cat my_file