#include <stdio.h>
#include <stdlib.h>

void *gcalloc(int n, unsigned sizeof_something)
{
    void *p;
    if ((p = calloc(n, sizeof_something)) == NULL)
    {
        fprintf(stderr, "\nERR0R: calloc() failed - bye.\n\n");
        exit(1);
    }
    return p;
}
//ar rv g_lib .a gfopen.o gfclose.o gcalloc.o ...
//ran lib g_lib .a