/*Compile two programs into executables named progl and prog2. Write a program
that executes both concurrently by forking twice and using execl() to overlay the
two executables.*/
/*
Forks twice to create two child processes.
Each child process overlays itself with an executable (pgm1 or pgm2).
The parent process waits for all child processes to finish.
*/
#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    printf("The parent process will be overlaid.\n");

    if (fork() == 0) {  // First child process
        execl("pgm1", "pgm1", "a", "b", "c", (char *)0);
        perror("execl() failed");
        return 1;
    }
    
    if (fork() == 0) {  // Second child process
        execl("pgm2", "pgm2", "1", "2", "5", (char *)0);
        perror("execl() failed");
        return 1;
    }

    // Parent process can wait for children to finish if necessary
    while (wait(NULL) > 0);
    
    return 0;
}


// gcc -o pgm1 pgm1.c
// gcc -o pgm2 pgm2.c
//gcc -o pgm3 pgm3.c
//gcc execl_overlay_parent_process.c
//./a.out
/*
The parent process will be overlaid.
pgm2: sum of command line args = 8

pgm1: a b c 
*/