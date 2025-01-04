#include <stdio.h>

void swap(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

//??????????????????????????
int partition(int arr[], int low, int high) { 
    // Choose the larger of the first two elements as the pivot
    int pivot = arr[low] > arr[low + 1] ? arr[low] : arr[low + 1];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

void quicksort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quicksort(arr, low, pi - 1);
        quicksort(arr, pi + 1, high);
    }
}

// Test program to illustrate poor behavior
void test_quicksort() {
    // Array in order
    int arr_ordered[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = sizeof(arr_ordered) / sizeof(arr_ordered[0]);
    printf("Original ordered array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr_ordered[i]);
    printf("\n");
    quicksort(arr_ordered, 0, n - 1);
    printf("Sorted array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr_ordered[i]);
    printf("\n");

    // Array in reverse order
    int arr_reverse[] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    n = sizeof(arr_reverse) / sizeof(arr_reverse[0]);
    printf("\nOriginal reverse array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr_reverse[i]);
    printf("\n");
    quicksort(arr_reverse, 0, n - 1);
    printf("Sorted array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr_reverse[i]);
    printf("\n");
}

int main() {
    test_quicksort();
    return 0;
}
