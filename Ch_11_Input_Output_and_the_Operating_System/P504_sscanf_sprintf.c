#include <stdio.h>
#include <string.h>

int main(){
    char str1[] = "1 2 3 go", str2[100] , tmp[100];
    int a, b, c;
    sscanf(str1, "%d%d%d%s", &a, &b, &c, tmp);
    sprintf(str2, "%s %s %d %d %d\n", tmp, tmp, a, b, c);
    printf("%s", str2);

        
    return 0;
}
/*
The function sscanf( ) takes its input from s t r i. It reads three decimal integers and a
string, putting them into a, b, c, and tmp, respectively. The function spri n t f ( ) writes
to str2. More precisely, it writes characters in memory, beginning at the address S1 r2.
Its output is two strings and three decimal integers. To see what is in str2, we invoke
pri n t f ( ) .
*/

