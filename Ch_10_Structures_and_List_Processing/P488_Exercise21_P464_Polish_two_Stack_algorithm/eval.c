/*Evaluation of the Polish stack.*/
#include "polish.h"

int evaluate(stack *polish) {
    data d, d1, d2;
    stack eval;
    initialize(&eval);

    while (!empty(polish)) {
        d = pop(polish);
        switch (d.kind) {
            case value:
                push(d, &eval);
                break;
            case operator:
                if (empty(&eval)) {
                    fprintf(stderr, "Evaluation error: not enough operands for operator %c\n", d.u.op);
                    exit(EXIT_FAILURE);
                }
                d2 = pop(&eval);
                if (empty(&eval)) {
                    fprintf(stderr, "Evaluation error: not enough operands for operator %c\n", d.u.op);
                    exit(EXIT_FAILURE);
                }
                d1 = pop(&eval);
                d.kind = value; // begin overwriting d
                switch (d.u.op) {
                    case '+':
                        d.u.val = d1.u.val + d2.u.val;
                        break;
                    case '-':
                        d.u.val = d1.u.val - d2.u.val;
                        break;
                    case '*':
                        d.u.val = d1.u.val * d2.u.val;
                        break;
                    default:
                        fprintf(stderr, "Unknown operator: %c\n", d.u.op);
                        exit(EXIT_FAILURE);
                }
                push(d, &eval);
                break;
            default:
                fprintf(stderr, "Unknown data kind: %d\n", d.kind);
                exit(EXIT_FAILURE);
        }
    }

    if (empty(&eval)) {
        fprintf(stderr, "Evaluation error: stack is empty\n");
        exit(EXIT_FAILURE);
    }

    d = pop(&eval);
    if (!empty(&eval)) {
        fprintf(stderr, "Evaluation error: stack is not empty after evaluation\n");
        exit(EXIT_FAILURE);
    }

    return d.u.val;
}



// int evaluate(stack *polish) {
//     data d, d1, d2;
//     stack eval;
//     initialize(&eval);

//     while (!empty(polish)) {
//         d = pop(polish);
//         switch (d.kind) {
//             case value:
//                 push(d, &eval);
//                 break;
//             case operator:
//                 d2 = pop(&eval);
//                 d1 = pop(&eval);
//                 d.kind = value; // begin overwriting d
//                 switch (d.u.op) {
//                     case '+':
//                         d.u.val = d1.u.val + d2.u.val;
//                         break;
//                     case '-':
//                         d.u.val = d1.u.val - d2.u.val;
//                         break;
//                     case '*':
//                         d.u.val = d1.u.val * d2.u.val;
//                         break;
//                     default:
//                         fprintf(stderr, "Unknown operator: %c\n", d.u.op);
//                         exit(EXIT_FAILURE);
//                 }
//                 push(d, &eval);
//                 break;
//             default:
//                 fprintf(stderr, "Unknown data kind: %d\n", d.kind);
//                 exit(EXIT_FAILURE);
//         }
//     }

//     if (empty(&eval)) {
//         fprintf(stderr, "Evaluation error: stack is empty\n");
//         exit(EXIT_FAILURE);
//     }

//     d = pop(&eval);
//     if (!empty(&eval)) {
//         fprintf(stderr, "Evaluation error: stack is not empty after evaluation\n");
//         exit(EXIT_FAILURE);
//     }

//     return d.u.val;
// }


// int evaluate(stack *polish){
//   data d, d1, d2;
//   stack eval;
//   initialize(&eval);
//   while (!empty(polish))
//   {
//     d = pop(polish);
//     switch (d.kind)
//     {
//     case value:
//       push(d, &eval);
//       break;
//     case operator:
//       d2 = pop(&eval);
//       d1 = pop(&eval);
//       d.kind = value; /* begin overwriting d */
//       switch (d.u.op){
//       case '+':
//         d.u.val = d1.u.val + d2.u.val;
//         break;
//       case '-':
//         d.u.val = d1.u.val - d2.u.val;
//         break;
//       case '*':
//         d.u.val = d1.u.val * d2.u.val;
//       }
//       push(d, &eval);
//     }
//   }
//   d = pop(&eval);
//   return d.u.val;
// }

