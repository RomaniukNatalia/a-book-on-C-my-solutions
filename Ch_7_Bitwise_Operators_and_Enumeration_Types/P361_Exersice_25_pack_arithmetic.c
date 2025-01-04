#include <stdio.h>

#define CHAR_BIT 4

// Function to unpack the date from a 16-bit integer
void unpackDate(int packedDate, int* day, int* month, int* year) {
    *year = packedDate & 0b1111111; // Extract the remaining 7 bits (year)
    *month = (packedDate >> 7) & 0b1111; // Extract the next 4 bits (month)
    *day = (packedDate >> 11) & 0b11111; // Extract the last 5 bits (day)
}

// Function to convert the date to a 16-bit integer
int convert4(int day, int month, int year) {
    int result;
    // Add contributions from day, month, and year// ?????????? This is wrong
    // result += day;
    // result += month * 32; // 2^5 (shift left by 5)
    // result += year * 32 * 16; // 2^5 * 2^4 (shift left by 9)
    result = (result << 5) | day; 
    result = (result << 4) | month; 
    result = (result << 7) | year;
    return result;
}

void bit_print4(int a) {//4-bytes words
    int i;
    int n = sizeof(int) * CHAR_BIT;
    int mask = 1 << (n - 1);  /* mask = 100...0 */
    for (i = 1; i <= n; ++i) {
        putchar(((a & mask) == 0) ? '0' : '1');
        a <<= 1;
        if ((i == 5 || i == 9) && i < n)
            putchar(' ');
    }
}

int main() {
    int day, month, year;
    printf("Enter a date in the form day month year (e.g., 17 5 24): ");
    scanf("%d %d %d", &day, &month, &year);

    int packedDate = convert4(day, month, year);
    printf("\nThe converted date %d/%d/%d is 16-bit integer: %d\n", day, month, year, packedDate);
    printf("The bit representation of the converted date to a 16-bit integer is: ");
    bit_print4(packedDate);
    printf("\n");

    // Unpack the date
    unpackDate(packedDate, &day, &month, &year);
    printf("Unpacked date: %d/%d/%d\n", day, month, year);


    return 0;
}
