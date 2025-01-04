#include <stdio.h>
#include <stdlib.h>
//#include <string.h>

int main(void){
    char c, s[] = "abc", *p = s;
    int i;
    FILE *ofp1, *ofp2;
    ofp1 = fopen("tmp1", "w");
    ofp2 = fopen("tmp2", "w");
    for(i = 0; i < 3; ++i){
        //sscanf(s, "%c", &c);
        c = s[i];                //abc
        fprintf(ofp1, "%c", c);
    }
    for(i = 0; i < 3; ++i){
        sscanf(s, "%c", &c);     //aaa
        //c = s[i];
        fprintf(ofp2, "%c", c);
    }
    fclose(ofp1);
         
    return 0;
}

/*The issue is that sscanf(s, "%c", &c) always reads the first character 
of the string s, which is 'a'. Your loops each run three times, 
so you're writing 'a' to both files tmp1 and tmp2 three times. 
If you want to write each character of s to the files, 
you should change sscanf(s, "%c", &c) to read s[i] directly*/

//gcc P546_Exercise12_sscanf.c
//./a.out
//cat tmp1
//cat tmp2