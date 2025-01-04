#include <stdio.h>

int main(void){
int  age;
char name[20];
printf("Input your name: ") ;
scanf("%s", name);
printf("\nInput your age: ") ;
scanf("%d", &age);
printf("\nHello %s, next year you will be %d.\n", name, age + 1) ;
return  0;
}
