/*If UNIX is available to you, experiment to see what the following program does:
Actually, the program needs improvement. Rewrite it so that it prints a prompt to
the user.*/
#include <stdio.h>
#include <stdlib.h> 

#define MAXSTRING 100

int main(int argc, char **argv){
    char command[MAXSTRING];
    
    sprintf(command, "sort -r %s", argv[1]); //sort - sort lines of text files
    system(command);
    
    return 0;
}


//gcc P550_Exercise23_sprintf.c
//./a.out
/*

*/
//man sort
/*
sort - sort lines of text files
 -r, --reverse
              reverse the result of comparisons
*/