/*Version 1: Error message written to stderr
gcc P543_Exercise2_Ver1_P507_Example_DoubleSpacing_aFile.c
./a.out -1 my_file > outfile
cat outfile
./a.out -2 my_file > outfile
cat outfile
./a.out -3 my_file > outfile
cat outfile
*/
/*
Rewrite the dblspace program in Section 11.5, “An Example: Double Spacing a File,”
on page 507, so that it uses a command line option of the form -n, where n can be
1, 2, or 3. If n is 1, then the output should be single spaced. That is, two or more
contiguous newline characters in the input file should be written as a single newline
character in the output file. If n is 2, then the output file should be strictly double
spaced. That is, one or more contiguous newline characters in the input file should
be rewritten as a pair o f newline characters in the output file. If n is 3, the output
file should be strictly triple spaced.
*/
#include <stdio.h>
#include <stdlib.h> //it contains the function prototype for exit()

void mult_space(FILE *, int);
void prn_info(char *);

int main(int argc, char **argv){
    FILE *ifp;
    int n;
    if(argc != 3) {
        prn_info(argv[0]);
        exit(1);
    }
    n = atoi(argv[1] + 1); // Convert the command line option to an integer
    if (n < 1 || n > 3) {
        prn_info(argv[0]);
        exit(1);
    }
    ifp = fopen(argv[2], "r"); /*open f o r  r e a d i n g, infile pointer*/
    if (ifp == NULL) {
        fprintf(stderr, "Error: Cannot open file %s\n", argv[2]);
        exit(1);
    }
    mult_space(ifp, n);
    fclose(ifp);
    return 0;
}

void mult_space(FILE *ifp, int n){
    int c, newline_count = 0;

    while ((c = getc(ifp)) != EOF) {
        if (c == '\n') {
            newline_count = 1;
            while ((c = getc(ifp)) != EOF && (c == '\n')){
                newline_count++;
            }
            for (int i = 0; i < n; i++){
                putchar('\n');
            }
            newline_count = 0;
        } else {
            putchar(c);
        }
    }

    // Handle the case where the file ends with newlines
    if (newline_count > 0) {
        for (int i = 0; i < n; i++) {
            putchar('\n');
        }
    }
}

void prn_info(char *pgm_name){
    fprintf(stderr, "\n%s%s%s\n\n%s%s\n\n",
           "Usage: ", pgm_name, " -n infile",
            "The contents of infile will be processed with spacing option n (1, 2, or 3) ",
            "and written to stdout.");
}

