#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int find_pivot(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return i + 1;
}

int partition(int arr[], int low, int high) {
    if (low < high) {
        int pi = find_pivot(arr, low, high);
        partition(arr, low, pi - 1);
        partition(arr, pi + 1, high);
        return pi;
    }
    return low;
}

int main() {
    srand(time(0));
    int num_experiments = 100;
    int total_break_size = 0;

    for (int exp = 0; exp < num_experiments; exp++) {
        int arr[100];
        for (int i = 0; i < 100; i++) {
            arr[i] = rand() % 100 + 1;
        }

        int break_size = partition(arr, 0, 99);
        total_break_size += break_size;
    }

    double average_break_size = (double)total_break_size / num_experiments;
    printf("Average partition break size: %.2f\n", average_break_size);

    return 0;
}
