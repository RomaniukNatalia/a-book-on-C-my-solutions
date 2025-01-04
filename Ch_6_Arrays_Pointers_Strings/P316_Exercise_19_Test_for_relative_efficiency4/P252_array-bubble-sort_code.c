/*
Use of Simple arrays as parameters
Sorting Bubble Sort
Display each loop
Easy but inefficient
Coursera -- Course "C for Everyone: Programming Fundamentals" Week 5
https://www.coursera.org/learn/c-for-everyone/home/welcome
*/
#include "time_coparing.h"
//#include <stdio.h>

//void swap(int *, int *);
//void print_array(int, int *, char *);
//void bubble(int *, int);

/*int main(void){
  const int SIZE = 8;
  int a[8] = {7, 3, 66, 3, -5, 22, -77, 2};
  print_array(SIZE, a, "My array\n");
  printf("\n\n");
  bubble(a, SIZE);
  print_array(SIZE, a, "\nMy sorted array by Bubble Sort\n");
  printf("\n\n");
  return 0;
}*/

void swap(int *a, int *b){
  int temp = *a;
  *a = *b;
  *b = temp;
}

void print_array(int how_many, int data[], char *str){
  int i;
  printf("%s", str);
  for(i = 0; i < how_many; i++){
    printf("%d\t", data[i]);
  }
}

void bubble(int a[], int n){
  int i, j;
  for(i = 0; i < n - 1; i++){
    for(j = n - 1; j > i; j--){
        if(a[j-1] > a[j]){
            swap(&a[j-1], &a[j]); /*OR swap(a + j - 1, a + j);*/
        }
    }
  }
  //printf("\nAfter Bubble Sort the subarrays:\n");
  //wrt(a, n);
}
