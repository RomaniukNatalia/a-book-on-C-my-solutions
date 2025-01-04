#include "bit_pack_int.h"

int main(){
  bit_print('b');
  putchar('\n');

  printf("abcd = ");
  bit_print(pack('a', 'b', 'c', 'd'));
  putchar('\n');
  //===========================

  // Characters to pack
    char a = 'A';  // 65 in ASCII
    char b = 'B';  // 66 in ASCII
    char c = 'C';  // 67 in ASCII
    char d = 'D';  // 68 in ASCII

    // Pack the characters into an integer
    int packed = pack(a, b, c, d);
    printf("Packed integer: %d\n", packed);

    // Print the binary representation of the packed integer
    printf("Binary representation of packed integer: ");
    bit_print(packed);
    printf("\n");

    // Unpack the characters from the integer
    char unpacked_a = unpack(packed, 3);
    char unpacked_b = unpack(packed, 2);
    char unpacked_c = unpack(packed, 1);
    char unpacked_d = unpack(packed, 0);

    // Print the unpacked characters
    printf("Unpacked characters: %c %c %c %c\n", unpacked_a, unpacked_b, unpacked_c, unpacked_d);
    return 0;
}
// gcc bit_pack_int.h bit_print.c main.c pack_bits.c