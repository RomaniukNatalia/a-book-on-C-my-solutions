/*we open files for reading and writing that are passed as 
com­mand line arguments. After the files have been opened, 
we invoke double_space() to accomplish the task of double spacing.*/
#include <stdio.h>
#include <stdlib.h> //it contains the function prototype for exit()

void double_space(FILE *, FILE *);
void prn_info(char *);

int main(int argc, char **argv){
    FILE *ifp, *ofp;
    if(argc != 3) {
        prn_info(argv[0]);
        exit(1);
    }
    ifp = fopen(argv[1], "r"); /*open f o r  r e a d i n g, infile pointer*/
    ofp = fopen(argv[2], "w"); /*open f o r  w r i t i n g, outfile pointer*/
    double_space(ifp, ofp);
    fclose(ifp);
    fclose(ofp);
    return 0;
}

void double_space(FILE *ifp, FILE *ofp){
    int c;
    while ((c = getc(ifp)) != EOF){
        putc(c, ofp);
        if(c == '\n')
            putc('\n', ofp); /* found a new line - duplicate it */
    }
}

void prn_info(char *pgm_name){
    printf("\n%s%s%s\n\n%s%s\n\n",
           "Usage:  ", pgm_name, " infile outfile",
           "The contents of infile will be double-spaced ",
           "and written to outfile.");
}

//gcc P507_Example_DoubleSpacing_aFile.c
//./a.out my_file outfile
//cat outfile