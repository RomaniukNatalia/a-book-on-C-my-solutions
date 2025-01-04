/*Compile the following program and put the executable code into a file, say try_me:
Execute the program so that you understand its effects. What happens when you
redirect the output? Try the command
try_me > tmp
Make sure you read the file tmp after you do this. In UNIX, you should also try the
command
try_me > & tmp
This causes the output that is written to s t d e r r to be redirected, too. Make sure
that you look at what is in tmp. You may be surprised!*/

/*To redirect both stdout and stderr to a file in Unix-like systems, you need to use the following syntax:
./try_me > tmp 2>&1
Here’s what each part does:
1) ./try_me runs your program.
2) > tmp redirects stdout to the file tmp.
3) 2>&1 redirects stderr (file descriptor 2) to the same place as stdout (file descriptor 1), 
which is already redirected to tmp.
This command should ensure that both the standard output and standard error are written to the tmp file.*/
#include <stdio.h>

int main(void) {
    fprintf(stdout, "She sells sea shells\n");
    fprintf(stderr, "by the seashore\n");
    return 0;
}


//gcc P544_Exercise10.c -o try_me
//./try_me

//./try_me > tmp
//cat tmp
// She sells sea shells

//./try_me > tmp 2>&1
//cat tmp
// by the seashore
// She sells sea shells