/*
 Quicksort is a versatile sorting algorithm that can be adapted to sort arrays 
 of various data types, including strings. Let’s modify the quicksort code 
 to handle an array of strings (i.e., an array of pointers to character arrays).
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Comparison function for sorting strings
int compare_strings(const void *a, const void *b) {
    const char *str1 = *(const char **)a;
    const char *str2 = *(const char **)b;
    return strcmp(str1, str2);
}

// Quicksort function for an array of strings
void quicksort_strings(char **array, int left, int right)
{
  if (left < right)
  {
    int pivot = left; // Choose the first element as the pivot
    int i = left + 1;
    int j = right;

    while (i <= j)
    {
      while (i <= j && strcmp(array[i], array[pivot]) <= 0)
        i++;
      while (i <= j && strcmp(array[j], array[pivot]) > 0)
        j--;
      if (i < j)
      {
        // Swap array[i] and array[j]
        char *temp = array[i];
        array[i] = array[j];
        array[j] = temp;
      }
    }

    // Swap pivot with array[j]
    char *temp = array[pivot];
    array[pivot] = array[j];
    array[j] = temp;

    // Recursively sort the subarrays
    quicksort_strings(array, left, j - 1);
    quicksort_strings(array, j + 1, right);
  }
}

int main() {
    char *strings[] = {
        "Emma", "Olivia", "Victoria", "Gwyneth", "Chloe", "Hayley", "Scarlett"
    };
    int num_strings = sizeof(strings) / sizeof(strings[0]);

    printf("Before sorting:\n");
    for (int i = 0; i < num_strings; i++) {
        printf("%s\n", strings[i]);
    }

    // Sort therray of strings
    quicksort_strings(strings, 0, num_strings - 1);

    printf("\nAfter sorting:\n");
    for (int i = 0; i < num_strings; i++) {
        printf("%s\n", strings[i]);
    }

    return 0;
}
