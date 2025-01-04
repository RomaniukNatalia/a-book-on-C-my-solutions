#include <stdio.h>

int main(void) {
    int fork(void), value;
    //printf("---");
    value = fork(); /*new process*/
    printf("In main1: value = %d\n", value);

    //printf("---");
    value = fork(); /*new process*/
    printf("In main2: value = %d\n", value);

    //printf("---");
    value = fork(); /*new process*/
    printf("In main3: value = %d\n", value);
    return 0;
}

//gcc P586_Exercise1_P556_fork_child_process3.c
//./a.out 
/*
./a.out
In main1: value = 5012
In main1: value = 0
In main2: value = 5013
In main2: value = 5014
In main3: value = 5015
In main3: value = 5016
In main2: value = 0
In main3: value = 5017
natali@natali:~/A_Book_on_C__Programs$ In main2: value = 0
In main3: value = 5018
In main3: value = 0
In main3: value = 0
In main3: value = 0
In main3: value = 0
*/

/*The program's output is nondeterministic because each fork() creates a new process, 
resulting in multiple processes running concurrently. This leads to different processes 
being scheduled in varying order each time the program runs. Thus, the value of value and 
the number of times each printf statement is executed can change with each execution.

Here's a simple way to understand:

The first fork() results in two processes (parent and child).

The second fork() results in each of these processes forking again, resulting in four processes.

The third fork() results in each of these four processes forking again, leading to eight processes.

Each process will print its own value. value is 0 in child processes (indicating they are children) 
and a positive integer in parent processes (indicating the PID of the child). The exact order in which 
the processes print will vary each time because process scheduling is handled by the operating system, 
leading to the nondeterministic behavior you're seeing.*/