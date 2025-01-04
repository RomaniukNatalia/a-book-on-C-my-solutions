/*Can we give flag characters in a conversion specification in any order? The ANSI r
document is not too specific about this point, but it seems that the intent is for any
order to be acceptable. See what happens with your compiler when you try the fol­lowing code*/
#include <stdio.h>

int main(void) {
    printf("%0+17d\n", 1);
    printf("%+017d\n", 1);
    return 0;
}


//gcc P548_Exercise16_flag_characters.c
//./a.out
/*
+0000000000000001
+0000000000000001
*/