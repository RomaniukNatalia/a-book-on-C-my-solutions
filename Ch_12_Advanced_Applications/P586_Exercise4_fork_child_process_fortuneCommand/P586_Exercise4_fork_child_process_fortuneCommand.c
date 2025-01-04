#include <stdio.h>
#include <unistd.h> // for fork() and execl()

int main(void) {
    printf("Parent process running...\n");

    if (fork() == 0) { // Child process
        execl("/usr/games/fortune", "fortune", (char *)0);
    }

    printf("This message is from the parent process.\n");
    return 0;
}


//gcc P586_Exercise4_fork_child_process_fortuneCommand.c
//./a.out 
/*
./a.out

*/

/**/