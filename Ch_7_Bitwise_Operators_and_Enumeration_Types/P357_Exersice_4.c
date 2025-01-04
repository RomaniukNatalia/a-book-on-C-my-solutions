#include <stdio.h>

int main(void) {
    int i = -1; /* turn all bits on */
    unsigned u = -1;
    
    if (i >> 1 == u >> 1)
        printf("Zeros are shifted in.\n");
    else
        printf("Sign bits are shifted in.\n");
    return 0;
}

/*
This code helps determine whether your machine performs an arithmetic right shift (sign bits are shifted in) or a logical right shift (zeros are shifted in) for signed integers. Here's how it works:

1. **Initialization**:
   - `int i = -1;` sets all bits of `i` to 1 (in binary, this is represented as all 1s for a signed integer).
   - `unsigned u = -1;` sets all bits of `u` to 1 (in binary, this is represented as all 1s for an unsigned integer).

2. **Right Shift Operation**:
   - `i >> 1` performs a right shift on the signed integer `i`.
   - `u >> 1` performs a right shift on the unsigned integer `u`.

3. **Comparison**:
   - If `i >> 1` equals `u >> 1`, it means zeros are shifted in (logical shift).
   - If `i >> 1` does not equal `u >> 1`, it means sign bits are shifted in (arithmetic shift).

### Explanation:
- **Arithmetic Shift**: For signed integers, the right shift operation typically shifts in the sign bit (the most significant bit), preserving the sign of the number³.
- **Logical Shift**: For unsigned integers, the right shift operation shifts in zeros³.

### Example:
- For `i = -1` (binary: `11111111` for an 8-bit integer):
  - Arithmetic shift: `11111111 >> 1` results in `11111111` (sign bit shifted in).
  - Logical shift: `11111111 >> 1` results in `01111111` (zeros shifted in).

- For `u = -1` (binary: `11111111` for an 8-bit integer):
  - Logical shift: `11111111 >> 1` results in `01111111` (zeros shifted in).

Since `i` is a signed integer and `u` is an unsigned integer, the comparison will reveal whether the machine uses arithmetic or logical shifts for signed integers.

Would you like to test this code on your machine to see the result?

Source: Conversation with Copilot, 7/24/2024
(1) Assembly Language & Computer Architecture Lecture (CS 301). https://www.cs.uaf.edu/2017/fall/cs301/lecture/09_27_bitwise.html.
(2) What are bitwise shift (bit-shift) operators and how do they work?. https://stackoverflow.com/questions/141525/what-are-bitwise-shift-bit-shift-operators-and-how-do-they-work.
(3) c - Arithmetic bit-shift on a signed integer - Stack Overflow. https://stackoverflow.com/questions/4009885/arithmetic-bit-shift-on-a-signed-integer.
(4) Bits Shifted In (GNU C Language Manual). https://www.gnu.org/software/c-intro-and-ref/manual/html_node/Bits-Shifted-In.html.
(5) Origin of "arithmetic" and "logical" for signed and unsigned shifts. https://retrocomputing.stackexchange.com/questions/18066/origin-of-arithmetic-and-logical-for-signed-and-unsigned-shifts.
*/