/*Function to fill the Stack from a string that contains a Polish expression.*/
#include "polish.h"

/*The function to reverse the elements in a stack*/
void reverse(stack *stk) {
    stack tmp1, tmp2;
    initialize(&tmp1);
    initialize(&tmp2);

    while (!empty(stk)) {
        push(pop(stk), &tmp1);
    }
    while (!empty(&tmp1)) {
        push(pop(&tmp1), &tmp2);
    }
    while (!empty(&tmp2)) {
        push(pop(&tmp2), stk);
    }
}

void fill(stack *stk, const char *str) {
    const char *p = str;
    char c1, c2;
    boolean b1, b2;
    data d;
    stack tmp;
    initialize(stk);
    initialize(&tmp);

    // First process the string and push data on tmp.
    while (*p != '\0') {
        while (isspace(*p) || *p == ',')
            ++p;
        b1 = (boolean)((c1 = *p) == '+' || c1 == '-' || c1 == '*');
        b2 = (boolean)((c2 = *(p + 1)) == ',' || c2 == '\0');
        if (b1 && b2) {
            d.kind = operator;
            d.u.op = c1;
        } else {
            d.kind = value;
            assert(sscanf(p, "%d", &d.u.val) == 1);
        }
        if (!full(&tmp))
            push(d, &tmp);   // push data on tmp
        while (*p != ',' && *p != '\0')
            ++p;
    }

    // Reverse the temporary stack and push data on stk.
    reverse(&tmp);
    while (!empty(&tmp)) {
        d = pop(&tmp);    // pop data from tmp
        if (!full(stk))
            push(d, stk);   // push data on stk
    }
}

void interactive_fill(stack *stk) {
    initialize(stk);
    char input[100];
    printf("Enter Polish notation elements separated by commas (e.g., *,3,-,6,7): ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0';  // Remove newline character
    fill(stk, input);
}


// void fill(stack *stk, const char *str){
//   const char *p = str;
//   char c1, c2;
//   boolean b1, b2;
//   data d;
//   stack tmp;
//   initialize(stk);
//   initialize(&tmp);
//   //First process the string and push data on tmp.
//   while(*p != '\0'){
//     while(isspace(*p) || *p == ',')
//       ++p;
//     b1 = (boolean) ((c1 = *p) == '+' || c1 == '-' || c1 == '*');
//     b2 = (boolean) ((c2 = *(p + 1)) == ',' || c2 == '\0');
//     if(b1 && b2){
//       d.kind = operator;
//       d.u.op = c1;
//     }else{
//       d.kind = value;
//       assert(sscanf(p, "%d", &d.u.val) == 1);
//     }
//     if(!full(&tmp))
//       push(d, &tmp);   /*push data on tmp*/
//     while(*p != ',' && *p != '\0')
//       ++p;    
//   }
//   //Now pop data from tmp and push on stk.
//   while(!empty(&tmp)){
//     d = pop(&tmp);    /*pop data from tmp*/
//     if(!full(stk))
//       push(d, stk);   /*push data on stk*/
//   }
// }

