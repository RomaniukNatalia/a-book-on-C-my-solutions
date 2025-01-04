/*In UNIX, the -p option used with cc causes the compiler to produce code that counts t
number o f times each routine is called. If the compiler creates an executable file, then it
is arranged so that the library function m o n ito r() is automatically invoked and a file
mon.out is created. The file mon.out is then used by the pro f command to generate an
execution profile.*/
/*  Quicksort!  Pointer  version  with  macros.  */
//cc -p -o quicksort P524_Using_theProfiler_P377_Example_Macros_with_Arguments_Using_qsort.c
//quicksort
//prof quicksort
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define  N  50000  /*  size of the array  */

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
void  quicksort(int *left, int *right);

int main(void){
  int a[N], i;
  fill_array(a, N);
  //prn_array(before, a,  N);
  //qsort(a, N, sizeof(double), cmp);
  quicksort(a, a + N - 1);
  //prn_array(after, a, N);
  for(i = 0; i < N - 1; ++i){
    if(a[i] > a[i + 1]){
      printf("SORTING ERROR - bye!\n");
      exit(1);
    }
  }
  return  0;
}

void  quicksort(int *left, int *right){
  int *p, pivot;
  if(find_pivot(left, right, &pivot) == yes){
    p = partition(left, right, pivot);
    quicksort(left, p - 1);
    quicksort(p, right);
  }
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

/*
To set up your environment for profiling C code on Ubuntu 18.04, follow these steps:

1. **Install Required Packages**:
   Ensure you have the necessary tools installed. You can install `gcc`, `g++`, and `gprof` using the following commands:
   ```bash
   sudo apt update
   sudo apt install build-essential gprof
   ```

2. **Compile Your Code with Profiling Enabled**:
   Use the `-pg` flag to compile your code. This flag enables profiling with `gprof`.
   ```bash
   gcc -pg -o my_program my_program.c
   ```

3. **Run Your Program**:
   Execute your compiled program as usual. This will generate a `gmon.out` file, which contains the profiling data.
   ```bash
   ./my_program
   ```

4. **Analyze the Profiling Data**:
   Use `gprof` to analyze the `gmon.out` file and generate a human-readable report.
   ```bash
   gprof my_program gmon.out > analysis.txt
   ```

5. **Review the Report**:
   Open the `analysis.txt` file to review the profiling results. This file will contain information about the time spent in each function, call counts, and more.

6. **Optional Tools**:
   For more advanced profiling, you might consider tools like `Valgrind` or `perf`. These tools can provide more detailed insights into your program's performance.

   - **Valgrind**:
     ```bash
     sudo apt install valgrind
     valgrind --tool=callgrind ./my_program
     ```
     Use `kcachegrind` to visualize the output:
     ```bash
     sudo apt install kcachegrind
     kcachegrind callgrind.out.*
     ```

   - **perf**:
     ```bash
     sudo apt install linux-tools-common linux-tools-generic linux-tools-$(uname -r)
     perf record -g ./my_program
     perf report
     ```

These steps should help you set up a robust profiling environment on Ubuntu 18.04¹². If you encounter any issues or need further assistance, feel free to ask!

¹: [Get Started with C++ on Linux in Visual Studio Code](https://code.visualstudio.com/docs/cpp/config-linux)
²: [GitHub - google/orbit: C/C++ Performance Profiler](https://github.com/google/orbit)

Source: Conversation with Copilot, 10/4/2024
(1) Get Started with C++ on Linux in Visual Studio Code. https://code.visualstudio.com/docs/cpp/config-linux.
(2) GitHub - google/orbit: C/C++ Performance Profiler. https://github.com/google/orbit.
(3) How To Set Up an Object Storage Server Using Minio on Ubuntu 18.04. https://www.digitalocean.com/community/tutorials/how-to-set-up-an-object-storage-server-using-minio-on-ubuntu-18-04.
(4) How to Set Up Virtualenv with Virtualenvwrapper on Ubuntu 18.04. https://www.freecodecamp.org/news/virtualenv-with-virtualenvwrapper-on-ubuntu-18-04/.
(5) Initial Server Setup with Ubuntu 18.04 - DigitalOcean. https://www.digitalocean.com/community/tutorials/initial-server-setup-with-ubuntu-18-04.
*/