#include <stdio.h>
#include <string.h>

char *capitalize(char *w);

int main(int argc, char *argv[])
{
    int i, cap = 0;
    char *argv2;
    printf("argc = %d\n", argc);
    for (i = 0; i < argc; ++i)
    {
        printf("argv[%d] = %s\n", i, argv[i]);
        if (strcmp(argv[i], "-c"))
        {
            cap = 1;
        }
    }
    if (cap == 1)
    {
        for (i = 0; i < argc; ++i)
        {
            argv2 = capitalize(argv[i]);
            printf("argv[%d] = %s\n", i, argv2);
        }
    }

    return 0;
}

char *capitalize(char *w){
    register char *p = w;
    for (; *w != '\0'; ++w)
        if(*w >= 'a' && *w <= 'z')
            *w = *w + 'A' - 'a';
    return p;
}
