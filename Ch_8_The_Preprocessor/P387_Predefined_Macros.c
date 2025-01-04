#include <stdio.h>

//#define __TIME__ "16:15:35"
#define message(a, b) \
            printf(#a " and " #b)
#define X(i) x ## i

int main(){
    message(Ben, John);
    int X(1) = 1, X(2) = 2, X(3) = 3;
    printf("\n%d, %d, %d\n\n", x1, x2, x3);
    printf("\n__DATE__ = %s\n\n", __DATE__);
    printf("\n__FILE__ = %s\n\n", __FILE__);
    printf("\n__LINE__ = %d\n\n", __LINE__);
    printf("\n__STDC__ = %d\n\n", __STDC__);
    printf("\n__TIME__ = %s\n\n", __TIME__);
    return 0;
}