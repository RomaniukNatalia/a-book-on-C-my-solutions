#include "queue.h"

int main(){
  data d[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  queue a;
  a = data_to_queue(d, sizeof(d)/sizeof(data));

  if (!empty(&a))
  {
    printf("\nFront element: %d\n", front(&a));
  }
  else
  {
    printf("\nQueue is empty, no front element.\n");
  }

  printf("\nQueue's elements:\n");
  while(!empty(&a)){
    data el = dequeue(&a);
    printf("%d, ", el);
  }
  putchar('\n');

  if (!empty(&a))
  {
    printf("\nFront element: %d\n", front(&a));
  }
  else
  {
    printf("\nQueue is empty, no front element.\n");
  }

      return 0;
}

//gcc main.c queue.c
//./a.out < input

/*
// #include <stdlib.h>
// #include <stdio.h>
// #include <assert.h>

// #define EMPTY 0
// #define FULL 10000

// typedef unsigned int data;
// typedef enum { false, true } boolean;

// struct elem {    
//     data d;
//     struct elem *next;
// };

// typedef struct elem elem;

// struct queue {
//     int cnt;     /* a count of the stack */
//     elem *front; /* ptr to the front element */
//     elem *rear;  /* ptr to the rear element */
// };

// typedef struct queue queue;

// void initialize(queue *q) {
//     q->cnt = 0;
//     q->front = NULL;
//     q->rear = NULL;
// }

// data dequeue(queue *q) {
//     if (q->cnt == 0) {
//         fprintf(stderr, "Queue is empty, cannot dequeue.\n");
//         exit(EXIT_FAILURE);
//     }
//     data d;
//     elem *p;
//     d = q->front->d;
//     p = q->front;
//     q->front = q->front->next;
//     q->cnt--;
//     free(p);
//     return d;
// }

// void enqueue(data d, queue *q) {
//     elem *p;
//     p = malloc(sizeof(elem));
//     p->d = d;
//     p->next = NULL;
//     if (!empty(q)) {
//         q->rear->next = p;
//         q->rear = p;
//     } else {
//         q->front = q->rear = p;
//     }
//     q->cnt++;
// }

// data front(const queue *q) {
//     if (empty(q)) {
//         fprintf(stderr, "Queue is empty, cannot access front element.\n");
//         exit(EXIT_FAILURE);
//     }
//     return (q->front->d);
// }

// boolean empty(const queue *q) {
//     return ((boolean)(q->cnt == EMPTY));
// }

// boolean full(const queue *q) {
//     return ((boolean)(q->cnt == FULL));
// }

// queue data_to_queue(data d[], int n) {
//     queue a;
//     initialize(&a);
//     for (int i = 0; i < n; i++) {
//         if (!full(&a)) {
//             enqueue(d[i], &a);
//         } else {
//             break;
//         }
//     }
//     return a;
// }

// typedef struct {
//     data *array;
//     int size;
// } data_array;

// data_array queue_to_data(queue q) {
//     data_array result;
//     result.size = q.cnt;
//     result.array = malloc(q.cnt * sizeof(data));
//     int i = 0;
//     while (!empty(&q) && i < q.cnt) {
//         result.array[i] = dequeue(&q);
//         i++;
//     }
//     return result;
// }

// int main() {
//     data d2[] = { 11, 22, 33, 44, 55, 66, 77, 88, 99, 111, 222 };
//     queue a2;
//     a2 = data_to_queue(d2, sizeof(d2) / sizeof(data));
//     data_array d3 = queue_to_data(a2);
//     printf("\nArray elements:\n");
//     for (int i = 0; i < d3.size; i++) {
//         printf("%d, ", d3.array[i]);
//     }
//     free(d3.array); // Free the allocated memory
//     return 0;
// }

// */