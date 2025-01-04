#include <stdio.h>
#include <string.h>

void reverse_string(char *str);

int main(void){
    char s1[1000], s2[1000];

    printf("Enter the string: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0'; // Remove newline character

    strcpy(s2, s1);
    reverse_string(s2);

    if(strcmp(s1, s2) == 0)
        printf("string is palindrome\n");
    else
        printf("string is not palindrome\n");

    return 0;
}

void reverse_string(char *str){
    int n = strlen(str);
    for(int i = 0; i < n / 2; i++){
        char temp = str[i];
        str[i] = str[n - i - 1];
        str[n - i - 1] = temp;
    }
}

