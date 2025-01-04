#include <stdio.h>

#define CLASS_SIZE 5

void swap(int* arr, int i, int j) {
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

void bubbleSort(int arr[], int n) {
    int i, j;
    for (i = 0; i < n - 1; ++i) {
        for (j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                swap(arr, j, j + 1);
            }
        }
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        printf("score[%d] = %5d\n", i, arr[i]);
    }
}

int main() {
    int s = CLASS_SIZE;
    int score[CLASS_SIZE];

    printf("Input %d scores:\n", s);
    for (int i = 0; i < s; ++i) {
        scanf("%d", &score[i]);
    }

    bubbleSort(score, s);

    printf("\nOrdered scores:\n\n");
    printArray(score, s);

    return 0;
}
