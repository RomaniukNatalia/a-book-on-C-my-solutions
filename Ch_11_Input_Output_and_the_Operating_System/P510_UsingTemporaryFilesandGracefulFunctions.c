/*it reads the contents of a file into n temporary file, 
capitalizing any letters as it does so. Then the program adds 
the contents of the temporary file to the bottom of the first file.*/
/* Replicate a file with caps. */
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

FILE *gfopen(char *filename, char *mode);

int main(int argc, char **argv){
    int c;
    FILE *fp, *tmp_fp;
    if(argc != 2) {
        printf("\n%s%s%s\n\n%s\n\n",
           "Usage:  ", argv[0], " filename",
           "The file will be doubled and some letters capitalized.");
        exit(1);
    }
    fp = gfopen(argv[1], "r+"); /*a graceful version of fopen( ) to open a file 
    for both reading and writing. If for some reason the file cannot be opened,
     a message will be printed and the program exited. Note that we wrote 
     to stderr. In this program, we could just as well have written to stdout.*/
    tmp_fp = tmpfile(); /*ANSI C provides the function tmpfile() to open 
    a temporary file. The file mode is "wb+". On program exit, the file will be 
    removed by the system. */
    while((c = getc(fp)) != EOF)
        putc(toupper(c), tmp_fp);
    rewind(tmp_fp);/*This causes the file position indicator for the stream
     pointed to by tmp_fp to be set to the beginning of the file. 
     This statement is equivalent to fseek (tmp_fp, 0, 0);*/
    fprintf(fp, "---\n");
    while((c = getc(tmp_fp)) != EOF)
        putc(c, fp); 
    return 0;
}

FILE *gfopen(char *filename, char *mode){
    FILE *fp;
    if((fp = fopen(filename, mode)) == NULL){
        fprintf(stderr, " Cannot open %s - bye!\n", filename);
        exit(1);
    }
    return fp;
}

//gcc P510_UsingTemporaryFilesandGracefulFunctions.c
//./a.out my_file
//cat my_file