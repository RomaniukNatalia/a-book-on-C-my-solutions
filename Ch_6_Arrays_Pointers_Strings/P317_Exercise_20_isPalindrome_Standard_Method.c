#include <stdio.h>
#include <string.h>

int is_palindrome(char *s, int n);

int main(void){
    char s[1000];
    int n;

    printf("Enter the string : ");
    //gets(s);
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0'; // Remove newline character

    n = strlen(s);

    if(is_palindrome(s, n))
 	    printf("string is palindrome\n");
    else
        printf("string is not palindrome\n");

    return 0;
}

int is_palindrome(char *s, int n){
    for(int i = 0; i < n / 2; i++){
        if(s[i] != s[n - i - 1]){
            return 0;
        }
    }
    return 1;
}
