#include <stdio.h>
#include <unistd.h>

#define N 15

int main(void) {
    int pid;
    for (int i = 0; i <= N; ++i){
        pid = fork();
        if (pid == 0)
            printf("%2d: Hello from child\n", i);
        else if (pid > 0)
            printf("%2d: Hello from parent\n", i);
        else{
            printf("%2d: ERROR: Fork did not occur\n", i);
            //return 1;
        }
    }
    return 0;
}

//gcc P586_Exercise2_fork_child_process.c
//./a.out 
/*
./a.out

*/

/**/