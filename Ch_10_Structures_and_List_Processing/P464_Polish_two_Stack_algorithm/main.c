/*Test the two-stack Polish evaluation algorithm.*/
#include "polish.h"

int main(){
    char str[] = "13, 4, -, 2, 3, *, +";
    stack polish;
    
    printf("\n%s%s\n\n",
            "Polish expression: ", str);
    fill(&polish, str);
    prn_stack(&polish);
    printf("\n%s%d\n\n",
            "Polish evaluation: ", evaluate(&polish));
    putchar('\n');

    return 0;
}

//gcc eval.c fill.c main.c polish.h print.c stack.c