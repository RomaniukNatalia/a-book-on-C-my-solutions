#include <stdio.h>
#include <string.h>

int is_vowel(int);

int main(void){
    const char *b = "home/coder/project/Programs_from_Book_on_C/P327_Exercise_43/";
    size_t n;
    int count = 0;
    for (n = 0; *b != '\0'; ++b)
    {
        if(is_vowel(*b)){
            count++;
            //putchar(*b);
        }else{
            putchar(*b);
        }
        }
    printf("\nIn the text there are %d vowels\n", count);
    return 0;
}

int is_vowel(int letter){
    if(letter != EOF){
        if (letter == 'a' || letter == 'e' || letter == 'i' ||
            letter == 'o' || letter == 'u')
        {
            return 1;
        }
        else
        {
            return 0;
        }
        }
}