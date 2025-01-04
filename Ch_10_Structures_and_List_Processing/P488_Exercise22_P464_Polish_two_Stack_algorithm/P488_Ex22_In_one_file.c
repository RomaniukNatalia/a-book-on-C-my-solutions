#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <assert.h>
#include <string.h>  // Include this header for strcspn

#define EMPTY 0
#define FULL 10000

struct data{
    enum {operator, value} kind;
    union{
        char op;
        int val;
    }   u;
};

typedef struct data data;
typedef enum{false, true} boolean;

struct elem{    /*an element on the stack*/
    data d;
    struct elem *next;
    
};

typedef struct elem elem;

struct stack{   
    int cnt;     /*a count of the stack*/
    elem *top;   /*ptr to the top element*/
    
};

typedef struct stack stack;

void initialize(stack *stk) {
    stk->cnt = 0;
    stk->top = NULL;
}

boolean empty(const stack *stk) {
    return stk->cnt == 0;
}

boolean full(const stack *stk) {
    return stk->cnt == FULL;
}

void push(data d, stack *stk) {
    if (full(stk)) {
        printf("Stack is full!\n");
        return;
    }
    elem *new_elem = (elem *)malloc(sizeof(elem));
    assert(new_elem != NULL);
    new_elem->d = d;
    new_elem->next = stk->top;
    stk->top = new_elem;
    stk->cnt++;
}

data pop(stack *stk) {
    if (empty(stk)) {
        printf("Stack is empty!\n");
        data d = { .kind = value, .u.val = 0 };
        return d;
    }
    elem *top_elem = stk->top;
    data d = top_elem->d;
    stk->top = top_elem->next;
    free(top_elem);
    stk->cnt--;
    return d;
}

data top(stack *stk) {
    if (empty(stk)) {
        printf("Stack is empty!\n");
        data d = { .kind = value, .u.val = 0 };
        return d;
    }
    return stk->top->d;
}

void prn_data(data *dp) {
    if (dp->kind == operator) {
        printf("%c ", dp->u.op);
    } else {
        printf("%d ", dp->u.val);
    }
}

void prn_stack(stack *stk) {
    elem *current = stk->top;
    while (current != NULL) {
        prn_data(&current->d);
        current = current->next;
    }
    printf("\n");
}

void fill(stack *stk, const char *str) {
    initialize(stk);
    char *mutable_str = strdup(str);  // Make a mutable copy of the input string
    char *token = strtok(mutable_str, ",");
    while (token != NULL) {
        data d;
        if (isdigit(token[0])) {
            d.kind = value;
            d.u.val = atoi(token);
        } else {
            d.kind = operator;
            d.u.op = token[0];
        }
        push(d, stk);
        token = strtok(NULL, ",");
    }
    free(mutable_str);  // Free the allocated memory
}

void interactive_fill(stack *stk) {
    initialize(stk);
    char input[100];
    printf("Enter Polish notation elements separated by commas (e.g., *,3,-,6,7): ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0';  // Remove newline character
    fill(stk, input);
}

int evaluate(stack *polish) {
    stack temp;
    initialize(&temp);
    while (!empty(polish)) {
        data d = pop(polish);
        if (d.kind == value) {
            push(d, &temp);
        } else {
            data right = pop(&temp);
            data left = pop(&temp);
            data result;
            result.kind = value;
            switch (d.u.op) {
                case '+': result.u.val = left.u.val + right.u.val; break;
                case '-': result.u.val = left.u.val - right.u.val; break;
                case '*': result.u.val = left.u.val * right.u.val; break;
                case '/': result.u.val = left.u.val / right.u.val; break;
                default: assert(0);
            }
            push(result, &temp);
        }
    }
    return pop(&temp).u.val;
}

int main() {
    stack polish;

    interactive_fill(&polish);
    prn_stack(&polish);
    printf("\n%s%d\n\n", "Polish evaluation: ", evaluate(&polish));
    putchar('\n');

    return 0;
}