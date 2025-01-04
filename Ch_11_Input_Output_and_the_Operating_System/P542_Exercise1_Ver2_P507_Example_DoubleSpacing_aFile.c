/*Version 2: Error message written to stdout
gcc P542_Exercise1_Ver2_P507_Example_DoubleSpacing_aFile.c -o dbl_sp
./dbl_sp my_file > outfile
cat outfile
*/
/*
Rewrite the program , so that it gets the name of the input file as a command 
line argument and writes to stdout. After this has been done, the command
dbl_sp infile > outfile
can be used to double-space whatever is infile, with the output being written into outfile. 
Because the program is intended to be used with redirection it now makes
sense to invoke fprintf(stderr, . . . ) rather than printf ( . . . ) prn_info( ).
If the error message is written to stdout, it will be redirected; the user will not see
the message on the screen. The symbol > is used to redirect whatever is written to stdout. 
It does not affect whatever is written to stderr. Try writing the program
two ways: with the error message being written first to stderr and to stdout. 
Experiment with the two versions of the program so that you understand the differ­ ent effects.
*/
#include <stdio.h>
#include <stdlib.h> //it contains the function prototype for exit()

void double_space(FILE *);
void prn_info(char *);

int main(int argc, char **argv){
    FILE *ifp;
    if(argc != 2) {
        prn_info(argv[0]);
        exit(1);
    }
    ifp = fopen(argv[1], "r"); /*open f o r  r e a d i n g, infile pointer*/
    if (ifp == NULL) {
        printf("Error: Cannot open file %s\n", argv[1]);
        //fprintf(stdout, "Error: Cannot open file %s\n", argv[1]);
        exit(1);
    }
    double_space(ifp);
    fclose(ifp);
    return 0;
}

void double_space(FILE *ifp){
    int c;
    while ((c = getc(ifp)) != EOF){
        putchar(c);
        if(c == '\n')
            putchar('\n'); /* found a new line - duplicate it */
    }
}

void prn_info(char *pgm_name){
    //fprintf(stdout, "\n%s%s%s\n\n%s%s\n\n",
    printf("\n%s%s%s\n\n%s%s\n\n",
           "Usage:  ", pgm_name, " infile outfile",
           "The contents of infile will be double-spaced ",
           "and written to outfile.");
}

/*Outputs for two versions:
$ gcc P542_Exercise1_Ver2_P507_Example_DoubleSpacing_
aFile.c -o dbl_sp
$ ./dbl_sp my_file00 > outfile
$ cat outfile
Error: Cannot open file my_file00

$ gcc P542_Exercise1_Ver1_P507_Example_DoubleSpacing_
aFile.c -o dbl_sp
$ ./dbl_sp my_file00 > outfile
Error: Cannot open file my_file00
$ cat outfile
*/
/*
The key difference between the two versions lies in how they handle error messages when the input file cannot be opened. Here's a detailed comparison:

### Version 1: Error message written to `stderr`
- **Error Handling**: The error message is written to `stderr` using `fprintf(stderr, ...)`.
- **Output Behavior**: When you run the command `./dbl_sp my_file00 > outfile`, the error message is displayed on the terminal because `stderr` is not redirected by the `>` operator.
- **Result**: The `outfile` remains empty, and the error message "Error: Cannot open file my_file00" is shown on the screen.

### Version 2: Error message written to `stdout`
- **Error Handling**: The error message is written to `stdout` using `fprintf(stdout, ...)` or `printf(...)`.
- **Output Behavior**: When you run the command `./dbl_sp my_file00 > outfile`, the error message is redirected to `outfile` because `stdout` is redirected by the `>` operator.
- **Result**: The `outfile` contains the error message "Error: Cannot open file my_file00", and nothing is displayed on the screen.

### Conclusion:
- **Version 1** is generally preferred for error handling because it ensures that error messages are visible to the user even when output redirection is used.
- **Version 2** can be useful in specific scenarios where you want to capture error messages in the redirected output file.

*/