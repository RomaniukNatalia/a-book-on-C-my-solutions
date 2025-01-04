/*Observe that pgml and pgm2 are executable files in the current directory. In our next
program, we will overlay the parent process with one of these two processes.*/
#include <stdio.h>
//#include <process.h>
#include <unistd.h>

int main(void){
    int choice = 0;

    printf("%s\n%s\n%s",
           "The parent process will be overlaid.",
           "You have a choice.",
           "Input 1 or 2 or 3: ");
    scanf("%d", &choice);
    putchar('\n');
    if (choice == 1)
        execl("pgm1", "pgml", "a", "b", "c", (char *)0);
    if (choice == 2)
        execl("pgm2", "pgm2", "1", "2", "3", "go", (char *)0);
    if (choice == 3)
        execl("pgm3", "pgm3", "date", (char *)0);    
    printf("ERROR: You did not input 1 or 2.\n");
    // if(fork() == 0)
    //     execl("pmg2", "pmg2", "-f", NULL);
    return 0;
}

// gcc -o pgm1 pgm1.c
// gcc -o pgm2 pgm2.c
//gcc -o pgm3 pgm3.c
//gcc execl_overlay_parent_process.c
//./a.out
/*
The parent process will be overlaid.
You have a choice.
Input 1 or 2 or 3: 3

Tue Oct 29 15:07:12 EET 2024

*/