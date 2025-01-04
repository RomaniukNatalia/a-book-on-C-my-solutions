#include <stdio.h>
#include <string.h>

int main(){
    int a, sum = 0;
    FILE *ifp, *ofp;
    ifp = fopen("my_file", "r"); /*open f o r  r e a d i n g, infile pointer*/
    ofp = fopen("outfile", "w"); /*open f o r  w r i t i n g, outfile pointer*/

    while (fscanf(ifp, "%d", &a) == 1)
        sum += a;
    fprintf(ofp, "The sum is %d. \n", sum);

    fclose(ifp);

        
    return 0;
}
/*
The function sscanf( ) takes its input from s t r i. It reads three decimal integers and a
string, putting them into a, b, c, and tmp, respectively. The function spri n t f ( ) writes
to str2. More precisely, it writes characters in memory, beginning at the address S1 r2.
Its output is two strings and three decimal integers. To see what is in str2, we invoke
pri n t f ( ) .
*/

