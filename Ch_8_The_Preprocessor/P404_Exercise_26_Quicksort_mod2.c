/*  Quicksort!  Pointer  version  with  macros.  */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define  N  45  /*  size of the array  */

#define swap(x, y)  { int t; t = x; x = y; y = t; }
#define order(x, y) if (x > y) swap(x, y)
#define o2(x, y)    order(x, y)
#define o3(x, y, z) o2(x, y); o2(x, z); o2(y, z)

enum  when{before, after};

typedef  enum  when  when;
typedef  enum  {yes, no}  yes_no;

//int   cmp(const  void *vp,  const  void *vq);
void fill_array(int *a, int n);
void  prn_array(when val, int *a, int n);
static yes_no find_pivot2max(int *left, int *right, int *pivot_ptr);
static int *partition(int *left, int *right, int pivot);
void  quicksort(int *left, int *right);
void test_quicksort();

int main(void){
  int a[N];
  fill_array(a, N);
  prn_array(before, a,  N);
  //qsort(a, N, sizeof(double), cmp);
  quicksort(a, a + N - 1);
  prn_array(after, a, N);

  test_quicksort();
  return  0;
}

void  quicksort(int *left, int *right){
  int *p, pivot;
  if(find_pivot2max(left, right, &pivot) == yes){
    p = partition(left, right, pivot);
    quicksort(left, p - 1);
    quicksort(p, right);
  }
}

static yes_no find_pivot2max(int *left, int *right, int *pivot_ptr){
  int a, b, c, *p;
  a = *left;                             /* left value   */
  //b = *(left + (right - left) / 2);      /* middle value */
  c = *right;                            /* right value  */
  //o3(a, b, c);                  /* order these 3 values  */
  o2(a, c);
  if(a < c){        /* pivot will be higher of 2 values  */
    *pivot_ptr = c;
    return yes;
  }
  // if(b < c){
  //   *pivot_ptr = c;
  //   return yes;
  // }
  for(p = left + 1; p <= right; ++p)
    if (*p != *left)
    {
      *pivot_ptr = (*p < *left) ? *left : *p;
      return yes;
    }
  return no; /*  all  elements  have  the  same  value  */
}

// Test program to illustrate poor behavior
void test_quicksort() {
    // Array in order
    int arr_ordered[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = sizeof(arr_ordered) / sizeof(arr_ordered[0]);
    printf("\nOriginal ordered array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr_ordered[i]);
    printf("\n");
    quicksort(arr_ordered, arr_ordered + n - 1);
    printf("Sorted array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr_ordered[i]);
    printf("\n");

    // Array in reverse order
    int arr_reverse[] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    n = sizeof(arr_reverse) / sizeof(arr_reverse[0]);
    printf("\nOriginal reverse array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr_reverse[i]);
    printf("\n");
    quicksort(arr_reverse, arr_reverse + n - 1);
    printf("Sorted array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr_reverse[i]);
    printf("\n");
}

static int *partition(int *left, int *right, int pivot){
  while (left <= right){
    while (*left < pivot){
      ++left;
    }
    while (*right >= pivot){
      --right;
    }
    if(left < right){
        swap(*left, *right);
        ++left;
        --right;
    }
  }
  return left;
}


void fill_array(int *a, int n){
  int  i;
  srand(time(NULL));  /*  seed  rand()  */
  for(i = 0; i < n; ++i)
    a[i] = (rand() % 100);
}

void  prn_array(when val, int *a, int n){
  int i;
  printf("%s\n%s%s\n",
          "---",
          ((val  ==  before) ? "Before  " : "After  "), "sorting:");
  for(i = 0; i < n; ++i){
     if(i % 20  ==  0)  putchar('\n');
     printf("%d ", a[i]);
  }
  putchar('\n');
}
