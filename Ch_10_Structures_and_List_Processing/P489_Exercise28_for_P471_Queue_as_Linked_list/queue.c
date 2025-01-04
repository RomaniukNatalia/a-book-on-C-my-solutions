/*To create a function that schedules processes based on their priority, 
you can modify the existing code to include a priority queue. This way, 
the highest priority processes are serviced first. 
(Modify the enqueue function to insert elements based on priority.
Add a new function to handle the scheduling.)*/
#include "queue.h"

void initialize(queue *q){
    q -> cnt = 0;
    q -> front = NULL;
    q -> rear = NULL;
}

data dequeue(queue *q){
    data d;
    elem *p;
    d = q -> front -> d;
    p = q -> front;
    q -> front = q -> front -> next;
    q -> cnt--;
    free(p);
    return d;
}

/*For classical queue, elements are inserted at the rear. */
// void enqueue(data d, queue *q){
//   elem *p;
//   p = malloc(sizeof(elem));
//   p -> d = d;
//   p -> next = NULL;
//   if(!empty(q)){
//     q -> rear -> next = p;
//     q -> rear = p;
//   }else{
//     q -> front = q -> rear = p;
//   }
//   q -> cnt++;
// }

/*For priority queue (see below)*/
void enqueue(data d, queue *q) {
    elem *p, *current, *previous;
    p = malloc(sizeof(elem));
    p->d = d;
    p->next = NULL;

    if (empty(q)) {
        q->front = q->rear = p;
    } else {
        current = q->front;
        previous = NULL;
        while (current != NULL && current->d.priority <= d.priority) {
            previous = current;
            current = current->next;
        }
        if (previous == NULL) {
            p->next = q->front;
            q->front = p;
        } else {
            p->next = previous->next;
            previous->next = p;
        }
        if (p->next == NULL) {
            q->rear = p;
        }
    }
    q->cnt++;
}

data front(const queue *q){
    return (q -> front -> d);
}

boolean empty(const queue *q){
  return((boolean)(q -> cnt == EMPTY));
}

boolean full(const queue *q){
  return  ((boolean)(q -> cnt == FULL));
}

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