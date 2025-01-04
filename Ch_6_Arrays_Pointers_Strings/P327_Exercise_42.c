#include <stdio.h>
#include <string.h>

//int tell_me(int f(const char *, const char *)); //f(const char *, const char *));
int tell_meChar(int f(const char *, const char *));
int tell_meVoid(int f(void));

int main(void)
{
    tell_meChar(strcmp);
    tell_meVoid(main);
    return 0;
}

//int tell_me(int f(const char *, const char *)) //const char *, const char *))
int tell_meVoid(int f(void))
{
    if (f == main)
        printf("Function address: %p\n", f);
}

int tell_meChar(int f(const char *, const char *))
{
    if (f == strcmp)
        printf("Address of strcmp(): %p\n", f);
}


/*#include <stdio.h>
#include <string.h>

void tell_me(int f(void *, void *));

int main(void){
  tell_me(strcmp);
  tell_me(main);
  return  0 ;
}

void tell_me(int f(void *, void *)){
  if(f == strcmp)
     printf("Address of strcmp(): %p\n", f);
  else
     printf("Function address: %p\n", f);
}*/
