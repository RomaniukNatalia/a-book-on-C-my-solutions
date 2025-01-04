#include <stdio.h>

int main(void){
 int i;
 printf("Input i = ");
 scanf("%d", &i);
 if(i == 1)
    printf("statement_1  executed\n");
 else if(i == 2)
    printf("statement_2  executed\n");
 else if(i == 3)
    printf("statement_3  executed\n");
 printf("\n\nInput i = ");
 scanf("%d", &i);
 if(i == 1)
    printf("statement_2  executed\n");
 else if(i == 2)
    printf("statement_1 and statement_3 executed\n");
 else if(i == 3)
    printf("statement_1  executed\n");
 printf("\n\nInput i = ");
 scanf("%d", &i);
 if(i == 1 || i == 2)
    printf("statement_1 and statement_2 executed\n");
 else if(i == 3)
    printf("statement_2 and statement_3 executed\n");
 return 0;
}
