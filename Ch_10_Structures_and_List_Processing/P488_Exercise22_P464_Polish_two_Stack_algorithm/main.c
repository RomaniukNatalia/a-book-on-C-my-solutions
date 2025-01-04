/*Test the two-stack Polish evaluation algorithm.*/
#include "polish.h"

// void test() {
//     stack stk;
//     initialize(&stk);
//     fill(&stk, "3, 4, +, 2, *");
//     while (!empty(&stk)) {
//         data d = pop(&stk);
//         if (d.kind == operator) {
//             printf("Operator: %c\n", d.u.op);
//         } else {
//             printf("Value: %d\n", d.u.val);
//         }
//     }
// }

// int main() {
//     test();
//     return 0;
// }

int main() {
    stack polish;

    interactive_fill(&polish);
    prn_stack(&polish);
    printf("\n%s%d\n\n", "Polish evaluation: ", evaluate(&polish));
    putchar('\n');

    return 0;
}


// int main() {
//     char str[] = "*,3,-,6,7";
//      stack polish;

//     printf("\n%s%s\n\n", "Polish expression: ", str);
//     fill(&polish, str);
//     prn_stack(&polish);
//     printf("\n%s%d\n\n", "Polish evaluation: ", evaluate(&polish));
//     putchar('\n');

//     char str2[] = "+,-,4,*,3,2,9";
//     //char str2[] = "9, 2, 3, *, 4, -, +";
//     printf("\n%s%s\n\n", "Polish expression: ", str2);
//     fill(&polish, str2);
//     prn_stack(&polish);
//     printf("\n%s%d\n\n", "Polish evaluation: ", evaluate(&polish));
//     putchar('\n');

//     char str3[] = "*,+,4,3,+,2,1";
//     printf("\n%s%s\n\n", "Polish expression: ", str3);
//     fill(&polish, str3);
//     prn_stack(&polish);
//     printf("\n%s%d\n\n", "Polish evaluation: ", evaluate(&polish));
//     putchar('\n');

//     return 0;
// }


// int main(){
//         /*
//         7, 6, -, 3, *
//         9, 2, 3, *, 4,-, +
//         1, 2, +, 3, 4, +, *
//         */
//     char str[] = "7, 6, -, 3, *";
//     stack polish;
    
//     printf("\n%s%s\n\n",
//             "Polish expression: ", str);
//     fill(&polish, str);
//     prn_stack(&polish);
//     printf("\n%s%d\n\n",
//             "Polish evaluation: ", evaluate(&polish));
//     putchar('\n');

//     char str2[] = "9, 2, 3, *, 4,-, +";
//     printf("\n%s%s\n\n",
//             "Polish expression: ", str2);
//     fill(&polish, str2);
//     prn_stack(&polish);
//     printf("\n%s%d\n\n",
//             "Polish evaluation: ", evaluate(&polish));
//     putchar('\n');

//     char str3[] = "1, 2, +, 3, 4, +, *";
//     printf("\n%s%s\n\n",
//             "Polish expression: ", str3);
//     fill(&polish, str3);
//     prn_stack(&polish);
//     printf("\n%s%d\n\n",
//             "Polish evaluation: ", evaluate(&polish));
//     putchar('\n');

//     return 0;
// }

//gcc eval.c fill.c main.c polish.h print.c stack.c

/*
Sure, let's evaluate these Polish (prefix) expressions step by step:

1. **Expression: 7, 6, -, 3, \***
   - Start with the first operator `-` and its operands `7` and `6`:
     $$7 - 6 = 1$$
   - Now, multiply the result by `3`:
     $$1 \times 3 = 3$$
   - So, the result is **3**.

2. **Expression: 9, 2, 3, \*, 4, -, +**
   - Start with the first operator `*` and its operands `2` and `3`:
     $$2 \times 3 = 6$$
   - Next, subtract `4` from the result:
     $$6 - 4 = 2$$
   - Finally, add `9` to the result:
     $$9 + 2 = 11$$
   - So, the result is **11**.

3. **Expression: 1, 2, +, 3, 4, +, \***
   - Start with the first operator `+` and its operands `1` and `2`:
     $$1 + 2 = 3$$
   - Next, add `3` and `4`:
     $$3 + 4 = 7$$
   - Finally, multiply the two results:
     $$3 \times 7 = 21$$
   - So, the result is **21**.

Would you like to go through any more expressions or need help with something else?
*/

/*
Sure, here are the corresponding Polish (prefix) expressions for the given infix expressions:

1. **Expression: $$(7 + 8 + 9) \times 4$$**
   - In Polish notation: 
     $$\times + + 7 8 9 4$$

2. **Expression: $$(6 - 2) \times (5 + 15 \times 2)$$**
   - In Polish notation: 
     $$\times - 6 2 + 5 \times 15 2$$

3. **Expression: $$6 - 2 \times 5 + 15 \times 2$$**
   - In Polish notation: 
     $$+ - 6 \times 2 5 \times 15 2$$

Would you like to convert any more expressions or need help with something else?

Source: Conversation with Copilot, 9/12/2024
(1) Polish Notation Converter - Omni Calculator. https://www.omnicalculator.com/math/polish-notation.
(2) Polish notation - Wikipedia. https://en.wikipedia.org/wiki/Polish_notation.
(3) Online Reverse Polish Notation Calculator And Infix Converter.. https://www.rpn-calc.com/.
(4) Efficient Polish Notation Converter - Simplify Your Calculations. https://newtum.com/calculators/maths/polish-notation-converter.
(5) Arithmetic Expression Evaluation - GeeksforGeeks. https://www.geeksforgeeks.org/arithmetic-expression-evalution/.
(6) Polish Notation in Data Structure - The Crazy Programmer. https://www.thecrazyprogrammer.com/2021/04/polish-notation.html.
(7) Postfix expression calculator. https://www.calcont.in/Calculator/Postfix_calculator/.
(8) Polish Notation -- from Wolfram MathWorld. https://mathworld.wolfram.com/PolishNotation.html.
*/