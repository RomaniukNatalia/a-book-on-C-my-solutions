/*Read about the ungetc() function in Section A.12, “Input/Output: <stdio.h>” on
page 660. After three characters have been read from a file, can ungetc() be used
to push three characters back onto the file? Write a program to test this.*/
/*int ungetc(int c, FILE *fp);
Pushes the value (unsigned char) c back onto the stream associated with fp, 
provided the value o f c is not EOF. A t least one character can be pushed back. (Most sys­
tems allow more.) Pushed back characters will be read from the stream in the reverse
order in which they were pushed back. Once they have been read, they are forgotten;
they are not placed permanently in the file. Caution: An intervening call to one o f the
file positioning functions fseek(), fsetpos(), or rewind() causes any pushed-back
characters to be lost. Also, until the pushed-back characters have been read, ftell()
may be unreliable.*/

/*This program reads three characters from the file, pushes them back using ungetc(), 
and then reads and prints the file again from the start*/
#include <stdio.h>
#include <stdlib.h>

void prn_info(char *pgm_name);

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
    
    char *com = "cat my_file";
    system(com);

    //Pushed back characters will be read from the stream in the reverse order in which they were pushed back.
    int ch1 = getc(fp);
    int ch2 = getc(fp);
    int ch3 = getc(fp);

    printf("\n======================\n");
    printf("Read characters: %c %c %c\n", ch1, ch2, ch3);

    ungetc(ch3, fp);
    ungetc(ch2, fp);
    ungetc(ch1, fp);

    printf("Pushed back characters.\n");

    int ch;
    while ((ch = getc(fp)) != EOF) {
        putchar(ch);
    }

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

//gcc P543_Exercise5_P606_ungetc.c
//./a.out my_file
