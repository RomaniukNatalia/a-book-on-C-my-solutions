#include <stdio.h>

struct wife; // Forward declaration

struct husband {
    int age;
    char name[10];
    struct wife *spouse; // Use a pointer to struct wife
} a;

struct wife {
    int age;
    char name[10];
    struct husband *spouse; // Use a pointer to struct husband
} b;

int main(void) {
    a.age = 40;
    b.age = 35;

    printf("\n%d", a.age);
    printf("\n%d", b.age);

    printf("\n");

    return 0;
}

/*
The issue with your code is that the struct husband and struct wife 
are referencing each other, which creates a circular dependency. 
This causes the compiler to complain because it doesn’t know the size 
of the struct wife when defining struct husband and vice versa.
#include <stdio.h>

struct husband{
  int age;
  char name[10];
  struct wife spouse;
} a;

struct wife{
  int age;
  char name[10];
  struct husband spouse;
} b;

int main(void){
    a.age = 40;
    b.age = 35;
    
    printf("\n%d", a.age);
    printf("\n%d", b.age);
    
    printf("\n");
        
    return   0;
}
*/
