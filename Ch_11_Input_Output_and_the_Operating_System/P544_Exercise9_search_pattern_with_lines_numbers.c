/*Modify the function you wrote in the previous exercise. If the command line option
-n is present, then the line number should be printed as well.*/
/*The library function fggets() can be used to read from a file a line at a time. Read
about fgets() in Section A. 12, “Input/Output: <stdio.h>,” on page 659. Write a
program called search that searches for patterns. If the command
search hello my_file 
is given, then the string pattern hello is searched for in the file my_file. Any line that
contains the pattern is printed.*/

/*This program seaches the string seached_pattern in the file my_file.
Any line that contains the pattern is printed.*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAXLINE 1000

void search_pattern(char *pattern, const char *filename, int print_line_number);
void prn_info(void);
void display_file(FILE *fp, int num_lines);
int get_num_lines(char *arg);

int main(int argc, char** argv) {
    char *pattern;
    FILE *ifp;
    if (argc < 3) {
        prn_info();
        exit(1);
    }
    pattern = argv[1];
    int file_index = 2;

    int print_line_numbers = 0; 
    // Check if -n is present
    //if (strcmp(argv[2], "-n") == 0) {
    if (argc == 4 && argv[2][0] == '-' && argv[2][1] == 'n') {    
        print_line_numbers = 1; // Print line numbers if -n option is present
        file_index = 3; // The rest arguments are the file names
    }

    search_pattern(pattern, argv[file_index], print_line_numbers);
    printf("\n");
    return 0;
}

void prn_info(void) {
    printf("\nUsage: search pattern -n infile\n\n");
    printf("This program searches for a pattern in the specified file,\n");
    printf("and prints any line that contains the pattern.\n");
    printf("If the -n option is present, it will display the number of lines\n");
    printf("specified and print line numbers as well.\n\n");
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

void search_pattern(char *pattern, const char *filename, int print_line_numbers) {
    char line[MAXLINE];
    FILE *ifp;

    if ((ifp = fopen(filename, "r")) == NULL) {
        fprintf(stderr, "\nCannot open %s\n\n", filename);
        exit(1);
    }

    int line_number = 1;
    int count_pattern = 0;
    fprintf(stdout, "Line(s) that contain(s) the pattern \"%s\":\n", pattern);
    
    while (fgets(line, MAXLINE, ifp) != NULL) {
        if (strstr(line, pattern) != NULL) {
            if (print_line_numbers) {
                printf("%d: ", line_number);
            }
            fputs(line, stdout);
            count_pattern++;
        }
        line_number++;
    }

    if (count_pattern == 0) {
        fprintf(stdout, "\nCannot find the pattern %s\n\n", pattern);
    }

    fclose(ifp);
}

//gcc P544_Exercise9_search_pattern_with_lines_numbers.c -o search
//./search str -n P544_Exercise9_search_pattern_with_lines_numbers.c
//./search str P544_Exercise9_search_pattern_with_lines_numbers.c
