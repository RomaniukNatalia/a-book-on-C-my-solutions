//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
#include "time_coparing.h"

#define CL0CKS_PER_SEC 60
#define  MAXSTRING  100

typedef struct{
  clock_t begin_clock, save_clock;
  time_t begin_time, save_time;
} time_keeper;

static time_keeper tk; /*known only to this file*/

void start_time(void){
  tk.begin_clock = tk.save_clock = clock();
  tk.begin_time = tk.save_time = time(NULL);
}

double prn_time(void){
  char s1[MAXSTRING], s2[MAXSTRING];
  int field_width, n1, n2;
  double clocks_per_second = (double) CL0CKS_PER_SEC, user_time, real_time;

  user_time = (clock() - tk.save_clock) / clocks_per_second;
  real_time = difftime(time(NULL), tk.save_time);
  tk.save_clock = clock();
  tk.save_time = time(NULL);

  /* print the values found, and do it neatly */

  n1 = sprintf(s1, "%.3f", user_time);
  n2 = sprintf(s2, "%.3f", real_time);
  field_width = (n1 > n2) ? n1 : n2;
  printf("%s%*.3f%s\n%s%*.3f%s\n\n",
         "User time: ", field_width, user_time, " seconds",
         "Real time: ", field_width, real_time, " seconds");
  return user_time;
}
