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

void search_pattern(char *pattern, const char *argv2);
void prn_info(void);
void display_file(FILE *fp, int num_lines);
int get_num_lines(char *arg);

int main(int argc, char** argv) {
    char *pattern;
    FILE *ifp;
    if (argc != 3) {
        prn_info();
        exit(1);
    }
    pattern = argv[1];
    search_pattern(pattern, argv[2]);
    printf("\n");
    return 0;
}

void prn_info(void) {
    printf("\nUsage: search seached_pattern my_file\n\n");
    printf("This program seaches the string seached_pattern in the file my_file.\n");
    printf("Any line that contains the pattern is printed.\n\n");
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

void search_pattern(char *pattern, const char *argv2){
    char line[MAXLINE];
    FILE *ifp;
    if((ifp = fopen(argv2, "r")) == NULL) {
        fprintf(stderr, "\nCannot open %s\n\n", argv2);
        exit(1);
    }
    int count_pattern = 0;
    fprintf(stdout, "\nLine(s) that contain(s) the pattern \"%s\":\n", pattern);
    while (fgets(line, MAXLINE, ifp) != NULL) {
        if(strstr(line, pattern) != NULL){
            fputs(line, stdout);
            count_pattern++;
        }
    }
    if(count_pattern == 0){
        fprintf(stdout, "\nCannot find the pattern %s\n\n", pattern);
    }
    fclose(ifp);
}

//gcc P544_Exercise8_search_pattern.c -o search
//./search str P544_Exercise8.c
//./search str1 P544_Exercise8.c
