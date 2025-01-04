#include <stdio.h>
#include <string.h>

int main(){
    char a, b, c, s [100];
    int n;
    double x;
    //scanf("%c%c%c%d%s%lf", &a, &b, &c, &n, s, &x) ;

    //scanf("%[abc]", s) ; 
    /*input a string containing only the letters a, b, and c, 
    and will stop if any other character appears in the input stream, including a blunk*/
    
    //scanf("%[^abc]", s) ;/*%[^abc] will input a string terminated by any of a, b, or c, but not by white space*/

    //scanf("%[AB \n\t]", s) ;
    /*will read into the character array s a string containing A’s, B’s, 
    and the white space char­acters blank, newline, and tab.*/

    scanf("%5s", s) ;
    /*skips white space and then reads in nonwhite characters, stopping when a white space
    character Is encountered or an end-of-file mark is encountered or five characters have
    been read in, whichever comes first.*/

    printf("%% \n"); /*percent symbol*/

    printf("%s==\n", s);
    
    return 0;
}