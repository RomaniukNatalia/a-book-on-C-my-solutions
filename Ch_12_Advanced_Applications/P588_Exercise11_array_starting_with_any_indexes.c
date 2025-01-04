/*This approach effectively simulates arrays that start at any desired index, 
offering a way to manage your data with a specific year-based indexing scheme.*/
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int startYear = 1989;
    int endYear = 1999;
    int size = endYear - startYear + 1;
    
    int *automobiles = (int *)malloc(size * sizeof(int));

    if (automobiles == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return 1;
    }

    // Initialize the array
    for (int year = startYear; year <= endYear; year++) {
        automobiles[year - startYear] = 0; // Initialize with 0 or any desired value
    }

    // Example usage: Set and get values using the desired index range
    automobiles[1990 - startYear] = 1500; // Set the value for 1990
    printf("Automobiles sold in 1990: %d\n", automobiles[1990 - startYear]);

    // Clean up
    free(automobiles);
    return 0;
}


//gcc P588_Exercise11_array_starting_with_any_indexes.c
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