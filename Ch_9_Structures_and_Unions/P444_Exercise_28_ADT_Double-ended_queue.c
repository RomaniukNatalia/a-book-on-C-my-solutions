/*   An  implementation  of   type  double-ended queue.  */
#include <stdio.h>

#define MAX_LEN  1000
#define EMPTY  0
#define FULL  (MAX_LEN  - 1)

typedef char data;

typedef struct deque{
    data d[MAX_LEN];
    int top;
    int rear;
}deque;

typedef enum {false, true} boolean;
//typedef struct deque deque;
/*typedef data              int;*/

void add_to_front(deque *, data);
void add_to_rear(deque *, data);
data take_from_front(deque *);
data take_from_rear(deque *);
data top(const deque *);
data rear(const deque *);
boolean empty(const deque  *);
boolean full(const deque  *);
void reset(deque *);

//====================================
int main(){
  data *str = "My name is Laura Pohl!";
  data str_back[46];
  int i = 0;
  deque dq;
  reset(&dq);  /*  i n i t i a l i z e   the  deque */

  printf("In the string:   %s\n", str);
  for(i = 0; str[i] != '\0'; ++i)
    if(!full(&dq))
      add_to_front(&dq, str[i]);

  printf( "\nFrom the deque:  " ) ;
  while(!empty(&dq)){
     putchar(take_from_front(&dq));
  }

  reset(&dq);
  //for(i = 0; str[i] != '\0'; ++i)
  for(; i >= 0; --i)
    if(!full(&dq)){
      add_to_rear(&dq, str[i]);
    }

  printf( "\nFrom the deque:  " ) ;
  while(!empty(&dq)){
     putchar(take_from_rear(&dq));
  }
  putchar('\n');

    //===============================
  /*printf("\n\nIn the string:   ");
  i = 0;
  while(str[i] != '\0'){
    printf("%c", str[i]);
    add_to_front(&dq, str[i++]);
  }
  printf( "\n\nFrom the deque  " ) ;
  i = 0;
  while(!empty(&dq) && i < 23)
    str_back[i++] = take_from_front(&dq);
  printf("\nreverse is:   %s\n", str_back);*/
 return 0;
}
//====================================

void reset(deque *dq){
  dq->top = EMPTY;
  dq->rear = EMPTY;
}

void add_to_front(deque *dq, data c){
  dq->top++;
  dq->d[dq -> top] = c;
}

void add_to_rear(deque *dq, data c){
  dq -> rear++;
  dq -> d[dq -> rear] = c;
}

data take_from_front(deque *dq){
  return(dq -> d[dq -> top--]);
}

data take_from_rear(deque *dq){
  return(dq -> d[dq -> rear--]);
}

data top(const deque *dq){
  return(dq -> d[dq -> top]);
}

data rear(const deque *dq){
  return(dq -> d[dq -> rear]);
}

boolean empty(const deque *dq){
  return((boolean)((dq->top == EMPTY)&&(dq->rear == EMPTY)));
}

boolean full(const deque *dq){
  return  ((boolean)( dq -> top == FULL)&&(dq -> rear == FULL));
}


