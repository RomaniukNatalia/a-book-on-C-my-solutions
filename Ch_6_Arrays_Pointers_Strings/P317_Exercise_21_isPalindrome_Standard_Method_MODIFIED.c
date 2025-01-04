#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char *s, int h);

int main(void){
    char s[1000];

    printf("Enter the string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0'; // Remove newline character

    if(is_palindrome(s, strlen(s) - 1))
        printf("\nString is a palindrome\n");
    else
        printf("\nString is not a palindrome\n");

    return 0;
}

int is_palindrome(char *s, int h){
    int i =0;
    while(i < h){
        if(!isalpha(s[i])){
            i++;
        } else if(!isalpha(s[h])){
            h--;
        } else if(tolower(s[i]) != tolower(s[h])){
            return 0;
        } else {
            i++;
            h--;
        }
    }
    return 1;
}
