#include <stdio.h>
#include <stdlib.h> /*for abort()*/

//#line 20 "Sololearn_1.c"

#if defined(NDEBUC)
    #define assert(ignore) ((void) 0)  /*ignore it*/
#else
    #define assert(expr)                                \
        if (!(expr)){                                   \
            printf("\n%s%s\n%s%s\n%s%d\n\n",            \
                   "Assertion f a i l e d : ", #expr,   \
                   " in file ", __FILE__,               \
                   " at line ", __LINE__);              \
            abort();                                    \
        }
#endif

int main(){
    int a = -25;
    assert(a > 0);
    printf("\n__TIME__ = %s\n\n", __TIME__);
    return 0;
}