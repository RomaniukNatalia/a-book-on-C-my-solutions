/*Write a program to number the lines in a file. The input file name should be passed
to the program as a command line argument. The program should write to stdout.
Each line in the input file should be written to the output file with the line number
and a space prepended.*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void getstring(FILE *ifp, char *str, int max_len);
void putstring(FILE *ofp, const char *str);
void number_lines_in_file(FILE *ifp); 
void number_lines_in_file2(FILE *ifp);
void prn_info(char *pgm_name);

int main(int argc, char** argv) {
    if(argc != 2) {
        prn_info(argv[0]);
        exit(1);
    }
    char str[100];
    FILE *ifp;

    ifp = fopen(argv[1], "r"); // open for reading
    if (ifp == NULL) {
        perror("Error opening input file");
        return 1;
    }
    number_lines_in_file(ifp);
    //number_lines_in_file2(ifp); //number the lines and print those without spacing
    fclose(ifp);
    
    return 0;
}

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

//Number the lines and print those to stdout
void number_lines_in_file(FILE *ifp) {
    char line[1000];
    int line_number = 1;
    while (fgets(line, sizeof(line), ifp)) {
        printf("%d %s", line_number++, line);
    }
}

//Number the lines and print those  to stdout without spacing
void number_lines_in_file2(FILE *ifp) {
    char line[1000];
    int line_number = 1;

    while (!feof(ifp)) {
        getstring(ifp, line, sizeof(line));
        if (line[0] != '\0') {
            printf("%d ", line_number++);
            putstring(stdout, line);
            printf("\n");
        }
    }
}

void prn_info(char *pgm_name){
    printf("\n%s%s%s\n\n%s%s\n\n",
           "Usage:  ", pgm_name, " infile",
           "The the lines in a file will be numbered ",
           "and written to stdout.");
}

//gcc P543_Exercise4_number_lines_in_file.c
//./a.out my_file
