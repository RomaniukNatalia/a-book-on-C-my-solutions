#include <stdio.h>
#include <string.h>
#include <assert.h>

int is_vowel(int);

int main(void){
    const char *b = "home/coder/project/Programs_from_Book_on_C/P327_Exercise_43/";
    int count = 0;
    for ( ; *b != '\0'; ++b)
    {
        if(is_vowel(*b)){
            count++;
            //putchar(*b);
        }else{
            putchar(*b);
        }
        }
    printf("\nIn the text, there are %d vowels\n", count);

    int c, count_vowels_file = 0;
    //FILE *ifp = fopen("input_file.txt", "r"),
    FILE *ifp = fopen("P329_Exercise_46_withFiles.c", "r"),
         *ofp = fopen("output_file.txt", "w");
    assert(ifp != NULL);
    while ((c = getc(ifp)) != EOF)
    {
        if(!is_vowel(c)){
            putc(c, ofp);
            count_vowels_file++;
        }
    }
    fclose(ifp);
    fclose(ofp);
    printf("\n%d vowels are removed from text file\n"
           "See \"output_file.txt\"\n", count_vowels_file);
    return 0;
}

int is_vowel(int letter){
    if(letter != EOF){
        if (letter == 'a' || letter == 'e' || letter == 'i' ||
            letter == 'o' || letter == 'u' ||
            letter == 'A' || letter == 'E' || letter == 'I' ||
            letter == 'O' || letter == 'U')
        {
            return 1;
        }
        else
        {
            return 0;
        }
        }
}
