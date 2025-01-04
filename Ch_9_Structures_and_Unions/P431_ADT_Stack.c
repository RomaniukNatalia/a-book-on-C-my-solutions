/*   An  implementation  o f   type  s t a ck .  */
/* Test the  stack  implementation  by  r e v e r s i n g   a  s t r i n g .   */
#include <stdio.h>

#define MAX_LEN  1000
#define EMPTY  -1
#define FULL  (MAX_LEN  - 1)

typedef enum  boolean{false, true} boolean;
typedef struct stack{
    char  s[MAX_LEN];
    int   top;
}stack;

void reset(stack *stk){
  stk -> top = EMPTY;
}

void push(char c, stack *stk){
  stk -> top++;
  stk -> s[stk -> top] = c;
}

char pop(stack *stk){
  return(stk -> s[stk -> top--]);
}

char top(const stack *stk){
  return(stk -> s[stk -> top]);
}

boolean empty(const stack *stk){
  return((boolean)( stk -> top == EMPTY));
}

boolean full(const stack *stk){
  return  ((boolean)( stk -> top == FULL));
}

int main(){
  char *str = "My name is Laura Pohl!";
  char str_back[23];
  int i = 0;
  stack s;
  reset(&s);  /*  i n i t i a l i z e   the  s t a c k   */


  printf("In the string:   %s\n", str);
  for(i = 0; str[i] != '\0'; ++i)
    if(!full(&s))
      push(str[i], &s);
               /*  push  a  char  on  the  s t a c k   */
  printf( "\nFrom the stack:  " ) ;
  while(!empty(&s))
     putchar(pop(&s));
               /*  pop  a  char  o f f   the  st a ck   */
  putchar('\n');

  /*printf("\n\nIn the string:   ");
  while(str[i] != '\0'){
    printf("%c", str[i]);
    push(str[i++], &s);
  }
  printf( "\n\nFrom the stack  " ) ;
  i = 0;
  while(!empty(&s) && i < 23)
    str_back[i++] = pop(&s);
  printf("\nreverse is:   %s\n", str_back);*/
 return 0;
}

