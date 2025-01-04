#include <stdio.h>

void f(int a[]);

int main(void){
  char s[] =  "deep in the heart of texas";
  char *p  =  "deep in the heart of texas";
  int a[3];
  double d[5];
  printf("%s%ld\n%s%ld\n%s%ld\n%s%ld\n",
         "sizeof(s) =  ", sizeof(s),//27 The string has 26 characters plus the null terminator \0, making the total length 27 bytes.
         "sizeof(p) =  ", sizeof(p),//8 On a 64-bit system, the size of a pointer is typically 8 bytes.
         "sizeof(a) =  ", sizeof(a),//12 a is an array of 3 integers. Assuming int is 4 bytes on your system, the total size is 3 * 4 = 12 bytes.
         "sizeof(d) =  ", sizeof(d));//40 d is an array of 5 doubles. Assuming double is 8 bytes on your system, the total size is 5 * 8 = 40 bytes.
  f(a);
  return  0 ;
}

void f(int *a){
  printf("In f() : sizeof(a) =  %ld\n",  sizeof(a)) ;//8 When a is passed to the function f, it decays to a pointer.
//Inside the function, a is treated as a pointer, and sizeof(a) returns the size of the pointer, which is 8 bytes on a 64-bit system1
}
