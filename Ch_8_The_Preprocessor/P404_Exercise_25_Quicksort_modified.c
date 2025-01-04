/*  Quicksort!  Pointer  version  with  macros.  */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define  N  7  /*  size of the array  */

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
static yes_no find_pivot(int *left, int *right, int *pivot_ptr);
static int *partition(int *left, int *right, int pivot);
int quicksort(int *left, int *right);

//static int cnt = 0;

int main(void){
  int a[N];
  fill_array(a, N);
  prn_array(before, a,  N);
  //qsort(a, N, sizeof(double), cmp);
  int t0 = clock();  // To convert it to seconds, divide by the constant CLOCKS_PER_SEC
  int count = quicksort(a, a + N - 1);
  int t1 = clock(); // To convert it to seconds, divide by the constant CLOCKS_PER_SEC
  prn_array(after, a, N);
  printf("\ncount = %d\n", count);
  printf("\nexecution time = %f seconds\n", (float)(t1 - t0) / CLOCKS_PER_SEC);
  return  0;
}

//!!!!!!!!!!!MODIFIED!!!!!!!!!!!!!!
int quicksort(int *left, int *right){ 
  int *p, *q, pivot;
  static int cnt = 0;
  if(right - left < 7){
    for(p = left; p < right; ++p)
      for(q= p + 1; q <= right; ++q)
        if(*p > *q) 
          swap(*p, *q);
  }else if(find_pivot(left, right, &pivot) == yes){
    p = partition(left, right, pivot);
    quicksort(left, p - 1);
    quicksort(p, right);
    ++cnt;
  }
  return cnt;
}

static yes_no find_pivot(int *left, int *right, int *pivot_ptr){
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
  if(*p != *left){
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

/*int cmp(const  void  *vp,  const  void  *vq){
  const  int  *p  =  vp;
  const  int  *q  =  vq;
  int  diff =  *p - *q;
  return ((diff >= 0) ? ((diff > 0) ? -1 : 0) : +1);
}*/

void fill_array(int *a, int n){
  int  i;
  srand(time(NULL));  /*  seed  rand()  */
  for(i = 0; i < n; ++i)
    a[i] = (rand() % 10000);
    //a[i] = (rand() % 10);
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
