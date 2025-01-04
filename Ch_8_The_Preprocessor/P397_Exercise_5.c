#include <stdio.h>

//#define MAX(x, y, z) (((x) > (y)) ? (x) : (((y) > (z)) ? (y) : (z)))

#define MAX(x, y, z) ({ \
         __typeof__(x) _x = (x); \
         __typeof__(y) _y = (y); \
         __typeof__(z) _z = (z); \
         (_x > _y) ? ((_x > _z) ? _x : _z) : ((_y > _z) ? _y : _z); \
     })

int main(void){
  double x = 1.1, y = 2.2, z = 3.3;
  printf("\n%1.1f\n", MAX(++x, ++y, ++z));
  x = 6.1, y = 3.2, z = 1.3;
  printf("\n%1.1f\n", MAX(++x, ++y, ++z));
  x = 6.1, y = 9.2, z = 1.3;
  printf("\n%1.1f\n", MAX(++x, ++y, ++z));
  x = 0, y = 0, z = 0;
  printf("\n%1.1f\n", MAX(++x, ++y, ++z));
  return  0;
}


/*
Your attempt at defining the `MAX` macro is a good start! However, there's a subtle issue that can lead to unexpected results. Let's dive into it:

1. **The Macro:**
   - You've defined the `MAX` macro as follows:
     ```c
     #define MAX(x, y, z) (((x) > (y)) ? (x) : (((y) > (z)) ? (y) : (z)))
     ```
   - It aims to return the maximum value among three arguments.

2. **The Problem:**
   - The macro seems correct at first glance, but it has a **double evaluation** issue.
   - When you use `MAX(++a, ++b, ++c)`, the macro evaluates `++a` and `++b` twice, which can lead to unexpected behavior.

3. **Solution:**
   - To avoid double evaluation, you can use a safer approach by introducing a temporary variable.
   - Here's an improved version of the `MAX` macro:

     ```c
     #define MAX(x, y, z) ({ \
         __typeof__(x) _x = (x); \
         __typeof__(y) _y = (y); \
         __typeof__(z) _z = (z); \
         (_x > _y) ? ((_x > _z) ? _x : _z) : ((_y > _z) ? _y : _z); \
     })
     ```

4. **Explanation:**
   - We use a GCC-specific extension called **statement expressions** (the `({ ... })` syntax) to create a block of code.
   - Inside this block, we define temporary variables `_x`, `_y`, and `_z` to store the values of `x`, `y`, and `z`.
   - Then we compare these values to find the maximum.

5. **Test Your Macro:**
   - Now, let's test your macro with the same examples:
     ```c
     int main(void) {
         double x = 1.1, y = 2.2, z = 3.3;
         printf("\n%1.1f\n", MAX(x, y, z));
         x = 6.1, y = 3.2, z = 1.3;
         printf("\n%1.1f\n", MAX(x, y, z));
         x = 6.1, y = 9.2, z = 1.3;
         printf("\n%1.1f\n", MAX(x, y, z));
         x = 0, y = 0, z = 0;
         printf("\n%1.1f\n", MAX(x, y, z));
         return 0;
     }
     ```

   - This modified macro should give you the expected results without any surprises! 😊¹⁴

Feel free to ask if you have any more questions or need further assistance!

Source: Conversation with Copilot, 8/2/2024
(1) MIN and MAX in C - Stack Overflow. https://stackoverflow.com/questions/3437404/min-and-max-in-c.
(2) C program to define Macro to find maximum of two numbers. https://www.includehelp.com/code-snippets/c-program-to-define-macro-to-find-maximum-of-two-numbers.aspx.
(3) Maximum and Minimum Values (GNU C Language Manual). https://www.gnu.org/software/c-intro-and-ref/manual/html_node/Maximum-and-Minimum-Values.html.
(4) INT_MAX and INT_MIN in C/C++ and Applications - GeeksforGeeks. https://www.geeksforgeeks.org/int_max-int_min-cc-applications/.
(5) Is there a LARGEST_INTEGER macro or something similar? (C). https://stackoverflow.com/questions/3595984/is-there-a-largest-integer-macro-or-something-similar-c.
*/