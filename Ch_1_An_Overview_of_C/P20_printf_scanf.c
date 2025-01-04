#include <stdio.h>

int main(void){
//#include <stdio.h>    
char c1, c2, c3;
int i;
float x;
double y;

scanf("%c%c%c%d%f%lf" , &c1, &c2, &c3, &i , &x, &y);
printf(" \n H e r e i s th e d ata th a t you typ ed i n : \n ");
printf("%3c%3c%3c%5d%17e%17e\n\n", c1, c2, c3, i, x, y);

printf("from sea to shining C\n");

return 0;
}