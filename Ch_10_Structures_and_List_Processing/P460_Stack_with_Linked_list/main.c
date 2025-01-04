#include "stack.h"

int main(){
    char *str = "My name is Laura Pohl!";
    int i = 0;
    stack s;
    initialize(&s);  /* initialize  the  stack  */

    printf("In the string:   %s\n", str);
    for (i = 0; str[i] != '\0'; ++i)
        if (!full(&s))
            push(str[i], &s);  /*  push  a  char  on  the  stack   */
    printf("\nFrom the stack:  ");
    while (!empty(&s))
        putchar(pop(&s));   /*  pop  a  char  off   the  stack   */
    putchar('\n');

    return 0;
}

void initialize(stack *stk){
    stk -> cnt = 0;
    stk -> top = NULL;
}

void push(data d, stack *stk){
  elem *p;
  p = malloc(sizeof(elem));
  p -> d = d;
  p -> next = stk -> top;
  stk -> top = p;
  stk -> cnt++;
}

data pop(stack *stk){
    data d;
    elem *p;
    d = stk -> top -> d;
    p = stk -> top;
    stk -> top = stk -> top -> next;
    stk -> cnt--;
    free(p);
    return d;
}

data top(stack *stk){
    return (stk -> top -> d);
}

boolean empty(const stack *stk){
  return((boolean)(stk -> cnt == EMPTY));
}

boolean full(const stack *stk){
  return  ((boolean)(stk -> cnt == FULL));
}

