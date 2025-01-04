#include <stdio.h>

int main(void) {
    int fork(void), value;
    value = fork(); /*new process*/
    printf("In main: value = %d\n", value);
    return 0;
}

//gcc P556_fork_child_process.c
//./a.out 
/*
In main: value = 6952   //parent ID
In main: value = 0      //child ID
*/