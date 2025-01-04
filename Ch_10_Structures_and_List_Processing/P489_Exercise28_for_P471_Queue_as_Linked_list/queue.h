#include <stdlib.h>
#include <stdio.h>
#include <assert.h>

#define EMPTY 0
#define FULL 10000

//typedef unsigned int data;
struct data{
    unsigned int pid; 
    unsigned int priority; /*0,1,2,3,4,5,6,7,8,9*/
};
typedef struct data data;

typedef enum{false, true} boolean;

struct elem{    /*an element in the queue*/
    data d;
    struct elem *next;
    
};

typedef struct elem elem;

struct queue{   
    int cnt;     /*a count of the stack*/
    elem *front;   /*ptr to the front element*/
    elem *rear;   /*ptr to the rear element*/    
};

typedef struct queue queue;

void initialize(queue *q);
void enqueue(data d, queue *q);
data dequeue(queue *q);
data front(const queue *q);
boolean empty(const queue *q);
boolean full(const queue *q);