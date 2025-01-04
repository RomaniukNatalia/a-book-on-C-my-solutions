#include <stdio.h>

int main(void) {
    int fork(void), value;
    value = fork(); /*new process*/
    printf("In main: value = %d\n", value);
    value = fork(); /*new process*/
    printf("In main: value = %d\n", value);
    return 0;
}

//gcc P556_fork_child_process2.c
//./a.out 
/*
In main: value = 7398
In main: value = 7399
In main: value = 0
In main: value = 7400
In main: value = 0
*/