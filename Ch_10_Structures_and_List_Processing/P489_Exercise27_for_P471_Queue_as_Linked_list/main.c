/*Using queues to schedule two resources.*/
#include "queue.h"

int main(){
  int c0;
  int cnt_a = 0;
  int cnt_b = 0;
  int cnt_c = 0;
  int cnt_d = 0;
  data pid; /*process id number*/
  queue a, b, c, d;

  initialize(&a);
  initialize(&b);
  initialize(&c);
  initialize(&d);
  /*Enqueue the requests.*/
  while ((c0 = getchar()) != EOF){
    switch (c0){
    case 'A':
      assert(scanf("%u", &pid) == 1);
      if (!full(&a))
        enqueue(pid, &a);
      break;
    case 'B':
      assert(scanf("%u", &pid) == 1);
      if (!full(&b))
        enqueue(pid, &b);
      break;
    case 'C':
      assert(scanf("%u", &pid) == 1);
      if (!full(&c))
        enqueue(pid, &c);
      break;    
    case 'D':
      assert(scanf("%u", &pid) == 1);
      if (!full(&d))
        enqueue(pid, &d);
    }
  }
  /*Dequeue the requests and print them.*/
  printf("\nA's schedule:\n");
  while(!empty(&a)){
    pid = dequeue(&a);
    printf("    JOB %u is %d\n", ++cnt_a, pid);
  }
  printf("\nB's schedule:\n");
  while(!empty(&b)){
    pid = dequeue(&b);
    printf("    JOB %u is %d\n", ++cnt_b, pid);
  }
  printf("\nC's schedule:\n");
  while(!empty(&c)){
    pid = dequeue(&c);
    printf("    JOB %u is %d\n", ++cnt_c, pid);
  }
  printf("\nD's schedule:\n");
  while(!empty(&d)){
    pid = dequeue(&d);
    printf("    JOB %u is %d\n", ++cnt_d, pid);
  }

    putchar('\n');
    return 0;
}

//gcc main.c queue.c
//./a.out < input