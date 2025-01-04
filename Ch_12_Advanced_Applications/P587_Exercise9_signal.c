/*How signals are handled is system-dependent. Try the following program on differ­
ent systems to see what happens:*/
#include <stdio.h>
#include <signal.h>
#include <math.h> //HUGE_VAL defined here

#define BUFFER_SIZE 4096  // 4 KB

int main() {
    double x = HUGE_VAL, y = HUGE_VAL;
    signal(SIGFPE, SIG_IGN);
    printf("Ignore signal: x * y = %e\n", x * y);
    signal(SIGFPE, SIG_DFL);
    printf("Ignore signal: x * y = %e\n", x * y);
    return 0;
}



//gcc P587_Exercise9_signal.c
//./a.out 
/*
Ignore signal: x * y = inf
Ignore signal: x * y = inf
*/
/*Ubuntu system does not raise a SIGFPE signal for the overflow and instead 
results in infinity (inf). This is consistent with how many modern systems handle 
floating-point overflow—they often produce infinity or NaN values rather than raising exceptions.*/


/*
Here's what you can expect from this program:

Ignoring SIGFPE: The line signal(SIGFPE, SIG_IGN); tells the program to ignore 
floating-point exceptions. When the first multiplication (x * y) occurs, 
any overflow that would typically trigger a SIGFPE is ignored. The result is 
printed without interruption.

Default Handling of SIGFPE: The line signal(SIGFPE, SIG_DFL); 
restores the default handling for floating-point exceptions. 
When the second multiplication occurs, any resulting overflow should now trigger a SIGFPE, 
typically leading to a program crash or a runtime error.

On different systems, the handling of floating-point exceptions might vary slightly, 
but this program generally demonstrates how you can control signal handling in C.

Run the program on different systems and observe:

System Response: Some systems might print the results without interruption when SIGFPE 
is ignored, and crash or throw an error when SIGFPE is set to default.

Error Messages: Different error messages or behaviors might be observed
 depending on how each system handles floating-point exceptions.
*/