/*The value returned by fork() can be used in an if-else statement to discriminate
between the actions of the child and the parent. In our next program, we compute
Fibonacci numbers in the child process and print elapsed time im the parent process.
We use sleep() to suspend execution of the parent process for 2-second intervals.*/
/* Compute Fibonacci numbers and print time asynchronously. */
#include <stdio.h>
#include <time.h>
//#include <unistd.h>

int fib(int);
int fork(void);         //or #include <unistd.h>
void sleep(unsigned);   //or #include <unistd.h>

int main(void) {
    int begin = time(NULL), i;

    if(fork() == 0){                /*child*/
        for (i = 0; i < 30; ++i)
            printf("fib(%2d) = %d\n", i, fib(i));        
    }else{                          /*parent*/
        for (i = 0; i < 30; ++i){
            sleep(2);
            printf("elapsed time = %ld\n", time(NULL) - begin); 
        }
    }
    return 0;
}

int fib(int n){
    if(n <= 1)
        return n;
    else
        return (fib(n - 1) + fib(n - 2));
}

/*
The declarations of fork and sleep functions are necessary to tell the compiler
 about these functions' existence before they are used. 
 These declarations ensure that the compiler knows the types and signatures 
 of the fork and sleep functions, which is crucial for correct compilation and 
 linking of your program. Also, including relevant headers such as <unistd.h> 
 for fork and sleep on Unix-like systems ensures these function declarations are provided.
*/

//gcc P557_fork_sleep_Child_Parent_processes.c
//./a.out 
/*
fib( 0) = 0
fib( 1) = 1
fib( 2) = 1
fib( 3) = 2
fib( 4) = 3
fib( 5) = 5
fib( 6) = 8
fib( 7) = 13
fib( 8) = 21
fib( 9) = 34
fib(10) = 55
fib(11) = 89
fib(12) = 144
fib(13) = 233
fib(14) = 377
fib(15) = 610
fib(16) = 987
fib(17) = 1597
fib(18) = 2584
fib(19) = 4181
fib(20) = 6765
fib(21) = 10946
fib(22) = 17711
fib(23) = 28657
fib(24) = 46368
fib(25) = 75025
fib(26) = 121393
fib(27) = 196418
fib(28) = 317811
fib(29) = 514229
elapsed time = 2
elapsed time = 4
elapsed time = 6
elapsed time = 8
elapsed time = 10
elapsed time = 12
elapsed time = 14
elapsed time = 16
elapsed time = 18
elapsed time = 20
elapsed time = 22
elapsed time = 24
elapsed time = 26
elapsed time = 28
elapsed time = 30
elapsed time = 32
elapsed time = 34
elapsed time = 36
elapsed time = 38
elapsed time = 40
elapsed time = 42
elapsed time = 44
elapsed time = 46
elapsed time = 48
elapsed time = 50
elapsed time = 52
elapsed time = 54
elapsed time = 56
elapsed time = 58
elapsed time = 60
*/