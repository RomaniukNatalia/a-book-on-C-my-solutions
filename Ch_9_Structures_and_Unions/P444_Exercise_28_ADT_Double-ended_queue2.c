/* (Corrected)  An  implementation  of   type  double-ended queue.  */
#include <stdio.h>

#define MAX_LEN  1000
#define EMPTY  -1
#define FULL  (MAX_LEN  - 1)

typedef char data;

typedef struct deque {
    data d[MAX_LEN];
    int top;
    int rear;
} deque;

typedef enum { false, true } boolean;

void add_to_front(deque *, data);
void add_to_rear(deque *, data);
data take_from_front(deque *);
data take_from_rear(deque *);
boolean empty(const deque *);
boolean full(const deque *);
void reset(deque *);

//====================================
int main() {
    data *str = "My name is Laura Pohl!";
    int i = 0;
    deque dq;
    reset(&dq);  /* initialize the deque */

    printf("\nIn the string (add_to_front): %s", str);
    for (i = 0; str[i] != '\0'; ++i)
        if (!full(&dq))
            add_to_front(&dq, str[i]);

    printf("\nFrom the deque (take_from_front): ");
    while (!empty(&dq)) {
        putchar(take_from_front(&dq));
    }

    reset(&dq);
    printf("\n\nIn the string (add_to_front): %s", str);
    for (i = 0; str[i] != '\0'; ++i)
        if (!full(&dq))
            add_to_front(&dq, str[i]);    
    printf("\nFrom the deque (take_from_rear): ");
    while (!empty(&dq)) {
        putchar(take_from_rear(&dq));
    }

    reset(&dq);  /* initialize the deque */
    printf("\n\nIn the string (add_to_rear): %s", str);
    for (i = 0; str[i] != '\0'; ++i)
        if (!full(&dq))
            add_to_rear(&dq, str[i]);
    printf("\nFrom the deque (take_from_front): ");
    while (!empty(&dq)) {
        putchar(take_from_front(&dq));
    }

    reset(&dq);  /* initialize the deque */
    printf("\n\nIn the string (add_to_rear): %s", str);
    for (i = 0; str[i] != '\0'; ++i)
        if (!full(&dq))
            add_to_rear(&dq, str[i]);
    printf("\nFrom the deque (take_from_rear): ");
    while (!empty(&dq)) {
        putchar(take_from_rear(&dq));
    }
    putchar('\n');

    return 0;
}

void reset(deque *dq) {
    dq->top = EMPTY;
    dq->rear = EMPTY;
}

void add_to_front(deque *dq, data c) {
    if (dq->top == EMPTY) {
        dq->top = dq->rear = 0;
    } else if (dq->top == 0) {
        dq->top = MAX_LEN - 1;
    } else {
        dq->top--;
    }
    dq->d[dq->top] = c;
}

void add_to_rear(deque *dq, data c) {
    if (dq->rear == EMPTY) {
        dq->top = dq->rear = 0;
    } else if (dq->rear == MAX_LEN - 1) {
        dq->rear = 0;
    } else {
        dq->rear++;
    }
    dq->d[dq->rear] = c;
}

data take_from_front(deque *dq) {
    data temp = dq->d[dq->top];
    if (dq->top == dq->rear) {
        dq->top = dq->rear = EMPTY;
    } else if (dq->top == MAX_LEN - 1) {
        dq->top = 0;
    } else {
        dq->top++;
    }
    return temp;
}

data take_from_rear(deque *dq) {
    data temp = dq->d[dq->rear];
    if (dq->top == dq->rear) {
        dq->top = dq->rear = EMPTY;
    } else if (dq->rear == 0) {
        dq->rear = MAX_LEN - 1;
    } else {
        dq->rear--;
    }
    return temp;
}

boolean empty(const deque *dq) {
    return (dq->top == EMPTY);
}

boolean full(const deque *dq) {
    return ((dq->top == 0 && dq->rear == MAX_LEN - 1) || (dq->top == dq->rear + 1));
}
