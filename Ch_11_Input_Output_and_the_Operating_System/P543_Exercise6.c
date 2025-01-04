/*Write a program that displays a file on the screen 20 lines at a time. The input file
should be given as a command line argument. The program should display the next
20 lines after a carriage return has been typed. (This is an elementary version o f the
more utility in UNIX.)*/

/*This program reads the file line by line, displays 20 lines, and then waits for 
the user to press Enter before displaying the next 20 lines.*/
#include <stdio.h>
#include <stdlib.h>

void prn_info(char *pgm_name);
void display_file(FILE *fp);

int main(int argc, char** argv) {
    if (argc != 2) {
        prn_info(argv[0]);
        exit(1);
    }

    FILE *fp = fopen(argv[1], "r");
    if (fp == NULL) {
        perror("Failed to open file");
        return 1;
    }
    
    display_file(fp);
    fclose(fp);
    return 0;
}

void prn_info(char *pgm_name){
    printf("\n%s%s%s\n\n%s%s%s%s\n\n",
           "Usage:  ", pgm_name, " infile",
           "This program reads three characters from the file ", 
           "pushes them back using ungetc() ", 
           "and then reads and prints the file again from the start ",
           "and written to stdout.");
}

void display_file(FILE *fp) {
    char line[1000];
    int line_count = 0;
    while (fgets(line, sizeof(line), fp)) {
        fputs(line, stdout);
        line_count++;
        if (line_count == 20) {
            printf("Press Enter to continue...\n");
            while (getchar() != '\n');
            line_count = 0;
        }
    }
}

//gcc P543_Exercise6.c
//./a.out P542_Exercise1_Ver2_P507_Example_DoubleSpacing_aFile.c
