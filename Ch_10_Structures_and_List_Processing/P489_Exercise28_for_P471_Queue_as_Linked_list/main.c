/*To create a function that schedules processes based on their priority, 
you can modify the existing code to include a priority queue. This way, 
the highest priority processes are serviced first. 
(Modify the enqueue function to insert elements based on priority.
Add a new function to handle the scheduling.)*/
#include "queue.h"

int main(){
  int c0;
  int cnt_a = 0;
  int cnt_b = 0;
  int cnt_c = 0;
  int cnt_d = 0;
  data p; /*process id number*/
  queue a, b, c, d;

  initialize(&a);
  initialize(&b);
  initialize(&c);
  initialize(&d);
  /*Enqueue the requests.*/
  while ((c0 = getchar()) != EOF){
    switch (c0){
    case 'A':
      assert(scanf("%u", &p.pid) == 1);
      assert(scanf("%u", &p.priority) == 1);
      if (!full(&a))
        enqueue(p, &a);
      break;
    case 'B':
      assert(scanf("%u", &p.pid) == 1);
      assert(scanf("%u", &p.priority) == 1);
      if (!full(&b))
        enqueue(p, &b);
      break;
    case 'C':
      assert(scanf("%u", &p.pid) == 1);
      assert(scanf("%u", &p.priority) == 1);
      if (!full(&c))
        enqueue(p, &c);
      break;    
    case 'D':
      assert(scanf("%u", &p.pid) == 1);
      assert(scanf("%u", &p.priority) == 1);
      if (!full(&d))
        enqueue(p, &d);
    }
  }
  /*Dequeue the requests and print them.*/
  printf("\nA's schedule:\n");
  while(!empty(&a)){
    p = dequeue(&a);
    printf("    JOB %u is (pid) %d with priority %d\n", ++cnt_a, p.pid, p.priority);
  }
  printf("\nB's schedule:\n");
  while(!empty(&b)){
    p = dequeue(&b);
    printf("    JOB %u is (pid) %d with priority %d\n", ++cnt_b, p.pid, p.priority);
  }
  printf("\nC's schedule:\n");
  while(!empty(&c)){
    p = dequeue(&c);
    printf("    JOB %u is (pid) %d with priority %d\n", ++cnt_c, p.pid, p.priority);
  }
  printf("\nD's schedule:\n");
  while(!empty(&d)){
    p = dequeue(&d);
    printf("    JOB %u is (pid) %d with priority %d\n", ++cnt_d, p.pid, p.priority);
  }

    putchar('\n');
    return 0;
}

//gcc main.c queue.c
//./a.out < input28

/*
 In a typical queue, elements are indeed inserted at the rear. However, 
 this code implements a priority queue. In a priority queue, elements are inserted 
 based on their priority rather than just at the rear. This ensures that higher 
 priority elements are processed first.

Here’s how it works in the enqueue function:

The function traverses the queue to find the correct position for the new element based on its priority.
If the new element has a higher priority than the current elements, it is inserted before them.
This way, the queue maintains an order where the highest priority elements are always at the front.
This is different from a standard queue where elements are always added to the rear and removed from the front. 
The priority queue ensures that the highest priority elements are serviced first, which is essential for certain 
scheduling algorithms.
*/