/*Rewrite the wrt_rand program that you wrote in exer­ cise 11, on page 545 using 
check of the input file name and the number of random digits*/

/*Write a program called wrt_rand that creates a file o f randomly distributed num­
bers. The filename is to be entered interactively. Your program should use three
functions.
After function get_info() has been invoked in mai n ( ) , you could write
ofp = fopen(fname, "w");
However, the named file may already exist; i f it does, overwriting it w ill destroy
whatever is in the file currently. In this exercise, we want to write cautious code. If
the file already exists, report this fact to the user and ask permission to overwrite
the file. Use for the second function in your program the following “careful” version
of fopen():
*/

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h> //includes int access(const char *path, int amode); see P.680 "A bbok on C"
                      /*amode:
                        F_0K Check for existence.
                        R_0K Test for read permission.
                        W_0K Test for write permission.
                        X_0K Test for execute or search permission.*/
#define MAXLINE 1000

FILE *gfopen(char *filename, char *mode);
void get_info(char *fname, int *n_ptr);
FILE *cfopen(char *fname, char *mode);
void write_random_numbers(FILE *ofp, int n);
void input_check_int(int *n);
void input_check_filename(char *filename);

int main(void){
    char fname[100]; // Allocate memory for fname
    int n, c;
    int *n_ptr = &n; 
    get_info(fname, n_ptr);
    FILE *ofp = cfopen(fname, "w");

    write_random_numbers(ofp, n);
    fclose(ofp);

         
    return 0;
}

/*A graceful version of fopen( ) to open a file for both reading and writing. 
If for some reason the file cannot be opened, a message will be printed and the program exited.*/
FILE *gfopen(char *filename, char *mode){
    FILE *fp;
    if((fp = fopen(filename, mode)) == NULL){
        fprintf(stderr, " Cannot open %s - bye!\n", filename);
        exit(1);
    }
    return fp;
}

FILE *cfopen(char *fname, char *mode){
    char reply[2];
    FILE *fp;
    if(strcmp(mode, "w") == 0 && access(fname, F_OK) == 0){
        printf("\nFile exists. Overwrite it? ");
        scanf("%1s", reply);
        if(*reply != 'y' && *reply != 'Y'){
            printf("\nBye!\n\n");
            exit(1);
        }
    }
    fp = gfopen(fname, mode);
    return fp;
}

void get_info(char *fname, int *n_ptr) {
    printf("\n%s\n\n%s",
            "This program creates a file of random numbers.",
            "How many random numbers would you like? ");
    //scanf("%d", n_ptr);
    input_check_int(n_ptr);
    printf("\nIn what file would you like them? ");
    //scanf("%s", fname);
    input_check_filename(fname);
}

void write_random_numbers(FILE *ofp, int n){
    for(int i = 1; i <= n; ++i){
        fprintf(ofp, "%12d", rand());
        if(i % 6 == 0 || i == n)
            fprintf(ofp, "\n");
    }
}

void input_check_int(int *n){
    char line[MAXLINE];
    int error;
    char *end;

    do {
        printf("Input a positive integer: ");
        fgets(line, MAXLINE, stdin);

        // Remove newline character
        line[strcspn(line, "\n")] = 0;

        // Trim leading and trailing whitespace
        char *trimmed = line;
        while (isspace((unsigned char)*trimmed)) trimmed++;
        if (*trimmed == 0) error = 1;  // string is empty

        // Check if all characters are digits
        error = strspn(trimmed, "0123456789") != strlen(trimmed) || sscanf(trimmed, "%d", n) != 1 || n <= 0;

        if (error)
            printf("\nERROR: Do it again.\n");
    } while (error);
}

/*This function ensures that only valid characters (alphanumeric, underscore, period, and hyphen) 
are accepted in the filename. If the input contains invalid characters, it prompts the user to try again.*/
void input_check_filename(char *filename) {
    char line[MAXLINE], *trimmed;
    int error;
    do {
        printf("Input a valid filename: ");
        fgets(line, MAXLINE, stdin);

        // Remove newline character
        line[strcspn(line, "\n")] = 0;

        // Trim leading and trailing whitespace
        trimmed = line;
        while (isspace((unsigned char)*trimmed)) trimmed++;
        if (*trimmed == 0) {
            error = 1;  // string is empty
        } else {
            error = 0;
            // Check if all characters are valid filename characters
            for (char *p = trimmed; *p; p++) {
                if (!isalnum((unsigned char)*p) && *p != '_' && *p != '.' && *p != '-') {
                    error = 1;
                    break;
                }
            }
        }

        if (error)
            printf("\nERROR: Invalid filename. Do it again.\n");
    } while (error);

    strcpy(filename, trimmed);
}




//gcc P547_Exercise13_P545_Exercise11_random_numbers_P510_UsingTemporaryFilesandGracefulFunctions.c
//./a.out
//cat file_out_rand_numb