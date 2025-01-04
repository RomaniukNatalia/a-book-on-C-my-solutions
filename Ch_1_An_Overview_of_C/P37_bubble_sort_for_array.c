#include <stdio.h>

#define CLASS_SIZE 5

int main(void){
    int s = CLASS_SIZE;
    int i, j, score[CLASS_SIZE], tmp;
    printf("Input %d scores:\n", s);
    for (int i = 0; i < s; ++i) {
        scanf("%d", &score[i]);
    }

    for (i = 0; i < s - 1; ++i){ /* bubble sort */
        for (j = s - i - 1; j > i; --j)
        {
            if (score[j - 1] < score[j])
            {
                tmp = score[j - 1];
                score[j - 1] = score[j];
                score[j] = tmp;
            }
        }
    }

    printf("\n O rd e re d s c o r e s : \n \n");
    for (i = 0; i < s; ++i)
    {
        printf("score[%d] =%5d\n", i, score[i]);
    }

    return 0;
}