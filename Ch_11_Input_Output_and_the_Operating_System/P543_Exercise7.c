/*Modify the program you wrote in the previous exercise to display one or more files
given as command line arguments. Also, allow a command line option o f the form
-n to be used, where n is a positive integer specifying the number o f lines that are
to be displayed at one time. In MS-DOS, the command to clear the screen is ds; in
UNIX it is clear. Try either one or the other o f these commands on your system so
that you understand its effects. Use either system("cls") or system("clear" ) in
your program just before you write each set o f lines to the screen.*/
/*Write a program that displays a file on the screen 20 lines at a time. The input file
should be given as a command line argument. The program should display the next
20 lines after a carriage return has been typed. (This is an elementary version o f the
more utility in UNIX.)*/

/*This program reads the file line by line, displays 20 lines, and then waits for 
the user to press Enter before displaying the next 20 lines.*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

void prn_info(char *pgm_name);
void display_file(FILE *fp, int num_lines);
int get_num_lines(char *arg);

int main(int argc, char** argv) {
    if (argc < 2) {
        prn_info(argv[0]);
        exit(1);
    }

    int num_lines = 20; // default number of lines to display at a time
    int file_index = 1;

    // Check if the first argument is -n followed by a number
    if (argc > 2 && argv[1][0] == '-' /*&& isdigit(argv[1][1])*/) {
        num_lines = get_num_lines(argv[1] + 1); // Skip the dash
        file_index = 2; // The rest arguments are the file names
    }

    for (int i = file_index; i < argc; i++) {
        FILE *fp = fopen(argv[i], "r");
        if (fp == NULL) {
            fprintf(stderr, "Failed to open file: \"%s\"\n", argv[i]);
            continue; // Skip the current file and continue with the next
        }
        printf("\n***********************\nOpened file: \"%s\"\n", argv[i]);
        display_file(fp, num_lines);
        fclose(fp);
    }
    return 0;
}

void prn_info(char *pgm_name) {
    printf("\nUsage: %s [-num_lines] infile1 [infile2 ... infileN]\n\n", pgm_name);
    printf("This program displays files given as command line arguments,\n");
    printf("and pauses every num_lines lines (default 20 lines) to clear the screen\n");
    printf("and wait for the user to press Enter.\n\n");
}

void display_file(FILE *fp, int num_lines) {
    char line[1000];
    int line_count = 0;

    while (fgets(line, sizeof(line), fp)) {
        fputs(line, stdout);
        line_count++;
        if (line_count == num_lines) {
            printf("Press Enter to continue...\n");
            while (getchar() != '\n');
            line_count = 0;
            system("clear");
        }
    }
}

int get_num_lines(char *arg) {
    int num = atoi(arg);
    if (num < 1 || num > 100 || strspn(arg, "0123456789") != strlen(arg)) {
        fprintf(stderr, "Invalid number of lines: %s. Must be a number between 1 and 100.\n", arg);
        exit(1);
    }
    return num;
}



//gcc P543_Exercise7.c
//./a.out polynomial_value P543_Exercise3_P505_fopen_fclose_fscanf_fprintf2.c my_file
//./a.out -nm polynomial_value P543_Exercise3_P505_fopen_fclose_fscanf_fprintf2.c my_file
//./a.out -15 polynomial_value P543_Exercise3_P505_fopen_fclose_fscanf_fprintf2.c my_file
//./a.out -2b polynomial_value P543_Exercise3_P505_fopen_fclose_fscanf_fprintf2.c my_file
