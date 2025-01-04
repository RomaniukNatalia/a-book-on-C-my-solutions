#include <stdio.h>
#include <string.h>

int is_palindrome0(char *s, int n){
    static int i = 0;
    if(i < n/2){
      if(s[i] == s[n - i - 1]){
    	  i++;
    	  is_palindrome0(s, n-1);
	    }else{
        return 0;
	    }
    }  
    return 1;
}

int is_palindrome(char *s, int i, int n){
    if(i >= n / 2){
        return 1;
    }
    if(s[i] != s[n - i - 1]){
        return 0;
    }
    return is_palindrome(s, i + 1, n);
}

int main(void){
    char s[1000];

    printf("Enter the string: ");
    //gets(s);
    int n=strlen(s);
    
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0'; // Remove newline character

    if(is_palindrome(s, 0, strlen(s)))//if(is_palindrome(s, n))
 	    printf("string is palindrome");
    else
        printf("string is not palindrome");
   return 0;
 }
