/*  Quicksort!  Pointer  version  with  macros.  */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define  N  100  /*  size of the array  */

#define swap(x, y)  { int t; t = x; x = y; y = t; }
#define order(x, y) if (x > y) swap(x, y)
#define o2(x, y)    order(x, y)
#define o3(x, y, z) o2(x, y); o2(x, z); o2(y, z)
#define o4(x, y, z, w) o3(x, y, z); o3(x, y, w); o3(x, z, w); o3(y, z, w);
#define o5(x, y, z, w, v) o4(x, y, z, w); o4(x, y, z, v); o4(x, z, w, v); o4(x, z, w, v); o4(y, z, w, v);
#define o6(x, y, z, w, v, q) o5(x, y, z, w, v); \
                            o5(x, y, z, w, q); \
                            o5(x, y, z, v, q); \
                            o5(x, y, w, v, q); \
                            o5(x, z, w, v, q); \
                            o5(y, z, w, v, q); 
#define o7(x, y, z, w, v, q, r) o6(x, y, z, w, v, q); \
                            o6(x, y, z, w, v, r); \
                            o6(x, y, z, w, q, r); \
                            o6(x, y, z, v, q, r); \
                            o6(x, y, w, v, q, r); \
                            o6(x, z, w, v, q, r); \
                            o6(y, z, w, v, q, r);

enum  when{before, after};

typedef  enum  when  when;
typedef  enum  {yes, no}  yes_no;

void fill_array_i(int *a, int n);
void fill_array_rand(int *a, int n);
void  prn_array(when val, int *a, int n);
static yes_no find_pivot7(int *left, int *right, int *pivot_ptr);
static yes_no find_pivot5(int *left, int *right, int *pivot_ptr);
static yes_no find_pivot3(int *left, int *right, int *pivot_ptr);
static yes_no find_pivot2max(int *left, int *right, int *pivot_ptr);
static int *partition(int *left, int *right, int pivot);
void quicksort(int *left, int *right, yes_no (*func_find_pivot)(int *left, int *right, int *pivot_ptr));

int cnt = 0;  // Declare cnt as a global variable

int main(void){
  int a[N];
  printf("\n================================================\n");  
  printf("\n\n================a[i]=i========================\n\n");
  fill_array_i(a, N);
  prn_array(before, a,  N);
  quicksort(a, a + N - 1, find_pivot7);
  //prn_array(after, a, N);
  printf("Total number of quicksort calls (with find_pivot7): %d\n", cnt);
 
  cnt = 0;
  quicksort(a, a + N - 1, find_pivot5);
  printf("Total number of quicksort calls (with find_pivot5): %d\n", cnt);
 
  cnt = 0;
  quicksort(a, a + N - 1, find_pivot3);
  printf("Total number of quicksort calls (with find_pivot3): %d\n", cnt);
 
  cnt = 0;
  quicksort(a, a + N - 1, find_pivot2max);
  printf("Total number of quicksort calls (with find_pivot2max): %d\n", cnt);

  printf("\n================================================\n");  
  printf("\n\n======random numbers in array=================\n\n");

  int b[N];
  fill_array_rand(b, N);

  for(int i = 0; i < N; ++i) a[i] = b[i];
  prn_array(before, a,  N);
  cnt = 0;
  quicksort(a, a + N - 1, find_pivot7);
  prn_array(after, a, N);
  printf("Total number of quicksort calls (with find_pivot7): %d\n\n", cnt);
 

  for(int i = 0; i < N; ++i) a[i] = b[i];
  prn_array(before, a,  N);
  cnt = 0;
  quicksort(a, a + N - 1, find_pivot5);
  prn_array(after, a, N);
  printf("Total number of quicksort calls (with find_pivot5): %d\n\n", cnt);

  for(int i = 0; i < N; ++i) a[i] = b[i];
  prn_array(before, a,  N);
  cnt = 0;
  quicksort(a, a + N - 1, find_pivot3);
  prn_array(after, a, N);
  printf("Total number of quicksort calls (with find_pivot3): %d\n\n", cnt);

  for(int i = 0; i < N; ++i) a[i] = b[i];
  prn_array(before, a,  N);
  cnt = 0;
  quicksort(a, a + N - 1, find_pivot2max);
  prn_array(after, a, N);
  printf("Total number of quicksort calls (with find_pivot2max): %d\n\n", cnt);

  return  0;
}

void quicksort(int *left, int *right, yes_no (*func_find_pivot)(int *left, int *right, int *pivot_ptr)) {
    int *p, pivot;
    //static int cnt = 0;
    if (func_find_pivot(left, right, &pivot) == yes) {
        ++cnt;
        p = partition(left, right, pivot);
        quicksort(left, p - 1, func_find_pivot);  // Pass the function pointer
        quicksort(p, right, func_find_pivot);     // Pass the function pointer
    }
      // printf("\ncnt = %d,\n", cnt);
    
}

static yes_no find_pivot7(int *left, int *right, int *pivot_ptr){
    /*Pointer Validity Check: Added checks to ensure left, right, and pivot_ptr 
    are not NULL and that left is less than right. Also, ensured that the distance 
    between left and right is at least 2 to safely access *(left + 2) and *(right - 2).
    Bounds Check: Ensured that the indices accessed are within the valid range of the array.*/
    // Check if pointers are valid and within bounds
    if (left == NULL || right == NULL || pivot_ptr == NULL || left >= right || (right - left) < 2) {
        return no;
    }

  int a0, a1, a2, b, c2, c1, c0, *p;
  a0 = *left;                             /* left value   */
  a1 = *(left + 1);
  a2 = *(left + 2);
  b = *(left + (right - left) / 2);      /* middle value */
  c2 = *(right - 2);
  c1 = *(right - 1);
  c0 = *right;                            /* right value  */
  o7(a0, a1, a2, b, c2, c1, c0);                  /* order these 7 values  */
  if(a0 < a1){        /* pivot will be higher of 2 values  */
    *pivot_ptr = a1;
    return yes;
  }
  if(a1 < a2){        /* pivot will be higher of 2 values  */
    *pivot_ptr = a2;
    return yes;
  }
  if(a2 < b){        /* pivot will be higher of 2 values  */
    *pivot_ptr = b;
    return yes;
  }
  if(b < c2){
    *pivot_ptr = c2;
    return yes;
  }
  if(c2 < c1){
    *pivot_ptr = c1;
    return yes;
  }
  if(c1 < c0){
    *pivot_ptr = c0;
    return yes;
  }
  
  // // Choose the median of the seven values as the pivot
  //   int median = (a0 + a1 + a2 + b + c2 + c1 + c0) / 7;
  //   *pivot_ptr = median;

  for(p = left; p <= right; ++p)
    if (*p != *left)
    {
      *pivot_ptr = (*p < *left) ? *left : *p;
      return yes;
    }
  return no; /*  all  elements  have  the  same  value  */
}

static yes_no find_pivot5(int *left, int *right, int *pivot_ptr){
    /*Array Bounds: When accessing elements like *(left + 1) or *(right - 1), 
    make sure that these indices are within the valid range of the array. 
    If left and right are too close, you might be accessing out-of-bounds memory.*/
    if (left == NULL || right == NULL || pivot_ptr == NULL || left >= right) { 
        return no;
    }

  int a0, a1, b, c1, c0, *p;
  a0 = *left;                             /* left value   */
  a1 = *(left + 1);
  b = *(left + (right - left) / 2);      /* middle value */
  c1 = *(right - 1);
  c0 = *right;                            /* right value  */
  o5(a0, a1, b, c1, c0);                  /* order these 5 values  */
  if(a0 < a1){        /* pivot will be higher of 2 values  */
    *pivot_ptr = a1;
    return yes;
  }
  if(a1 < b){        /* pivot will be higher of 2 values  */
    *pivot_ptr = b;
    return yes;
  }
  if(b < c1){
    *pivot_ptr = c1;
    return yes;
  }
  if(c1 < c0){
    *pivot_ptr = c0;
    return yes;
  }
  for(p = left + 1; p <= right; ++p)
    if (*p != *left)
    {
      *pivot_ptr = (*p < *left) ? *left : *p;
      return yes;
    }
  return no; /*  all  elements  have  the  same  value  */
}

static yes_no find_pivot3(int *left, int *right, int *pivot_ptr){
  int a, b, c, *p;
  a = *left;                             /* left value   */
  b = *(left + (right - left) / 2);      /* middle value */
  c = *right;                            /* right value  */
  o3(a, b, c);                  /* order these 3 values  */
  if(a < b){        /* pivot will be higher of 2 values  */
    *pivot_ptr = b;
    return yes;
  }
  if(b < c){
    *pivot_ptr = c;
    return yes;
  }
  for(p = left + 1; p <= right; ++p)
    if (*p != *left)
    {
      *pivot_ptr = (*p < *left) ? *left : *p;
      return yes;
    }
  return no; /*  all  elements  have  the  same  value  */
}

static yes_no find_pivot2max(int *left, int *right, int *pivot_ptr){
  int a, b, c, *p;
  a = *left;                             /* left value   */
  c = *right;                            /* right value  */
  o2(a, c);
  if(a < c){        /* pivot will be higher of 2 values  */
    *pivot_ptr = c;
    return yes;
  }
  for(p = left + 1; p <= right; ++p)
    if (*p != *left)
    {
      *pivot_ptr = (*p < *left) ? *left : *p;
      return yes;
    }
  return no; /*  all  elements  have  the  same  value  */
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

void fill_array_i(int *a, int n){
  for(int i = 0; i < n; ++i)
    //a[i] = N - i - 1;
    a[i] = i;
}

void fill_array_rand(int *a, int n){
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
