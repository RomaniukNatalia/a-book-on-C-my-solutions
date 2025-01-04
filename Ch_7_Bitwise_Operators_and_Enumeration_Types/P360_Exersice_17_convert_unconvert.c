#include <stdio.h>

#define CHAR_BIT 4

// Enumeration for months
enum Month {JAN = 1, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC};

/*Function to check if a year is a leap year*/
int isLeapYear(int year);
/*Function to get the number of days in a month*/
int daysInMonth(enum Month month, int year);
/*Function to calculate the next day's date*/
void getNextDay(int day, enum Month month, int year, int* nextDay, enum Month *nextMonth, int* nextYear);
/*Function that acts directly on a packed date, and 
* produces the next calendar day in packed form 
*/
void getPackedNextDay(int packedDate, int* nextPackedDate);

/*Function to unpack the date from a 16-bit integer*/ 
void unpackDate(int packedDate, int* day,  enum Month* month, int* year);
/*Function to convert the date to a 16-bit integer*/ 
int convert4(int day, enum Month month, int year);
/*Function to print the 16-bit integer*/
void bit_print4(int a);

int main() {
    int day, year;
    enum Month month;
    printf("Enter a date in the form day month year (e.g., 17 5 24): ");
    scanf("%d %u %d", &day, &month, &year);

    int packedDate = convert4(day, month, year);
    printf("\nThe converted date %d/%d/%d is 16-bit integer: %d\n", day, month, year, packedDate);
    printf("The bit representation of the converted date to a 16-bit integer is: ");
    bit_print4(packedDate);
    printf("\n");

    // Unpack the date
    int unpackedDay, unpackedYear;
    enum Month unpackedMonth;
    unpackDate(packedDate, &unpackedDay, &unpackedMonth, &unpackedYear);
    printf("Unpacked date: %d/%u/%d\n", unpackedDay, unpackedMonth, unpackedYear);

    //The date of the next day
    int nextDay, nextYear;
    enum Month nextMonth;
    getNextDay(unpackedDay, unpackedMonth, unpackedYear, &nextDay, &nextMonth, &nextYear);
    printf("The date of the next day is: %d/%u/%d\n", nextDay, nextMonth, nextYear);
    
    //The packed date of the next packed day
    int nextPackedDate;
    getPackedNextDay(packedDate, &nextPackedDate);
    printf("\nThe 16-bit representation of the packed next date is: ");
    bit_print4(nextPackedDate);
    printf("\n");
    // Unpack the next date
    int nextUnpackedDay, nextUnpackedYear;
    enum Month nextUnpackedMonth;
    unpackDate(nextPackedDate, &nextUnpackedDay, &nextUnpackedMonth, &nextUnpackedYear);
    printf("Unpacked next date: %d/%d/%d\n", nextUnpackedDay, nextUnpackedMonth, nextUnpackedYear);

    return 0;
}

// Function to check if a year is a leap year
int isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// Function to get the number of days in a month
int daysInMonth(enum Month month, int year) {
    switch (month) {
        case JAN: case MAR: case MAY: case JUL: case AUG: case OCT: case DEC:
            return 31;
        case APR: case JUN: case SEP: case NOV:
            return 30;
        case FEB:
            return isLeapYear(year) ? 29 : 28;
        default:
            return -1; // Invalid month
    }
}

// Function to calculate the next day's date
void getNextDay(int day, enum Month month, int year, int* nextDay, enum Month *nextMonth, int* nextYear) {
    int daysInCurrentMonth = daysInMonth(month, year);

    if (day < daysInCurrentMonth) {
        *nextDay = day + 1;
        *nextMonth = month;
        *nextYear = year;
    } else {
        *nextDay = 1;
        *nextMonth = (month == DEC) ? JAN : (enum Month)(month + 1);
        *nextYear = year;
    }

    if(day > 30 && month == 12){
        *nextYear = year + 1;
    }
}

/*Function that acts directly on a packed date, and 
* produces the next calendar day in packed form 
*/
void getPackedNextDay(int packedDate, int* nextPackedDate){
    int day, year;
    enum Month month;
    unpackDate(packedDate, &day, &month, &year);
    int nextDay, nextYear;
    enum Month nextMonth;
    getNextDay(day, (enum Month)month, year, &nextDay, &nextMonth, &nextYear);
    *nextPackedDate = convert4(nextDay, nextMonth, nextYear);
}


// Function to unpack the date from a 16-bit integer
void unpackDate(int packedDate, int* day, enum Month* month, int* year) {
    *year = packedDate & 0b1111111; // Extract the remaining 7 bits (year)
    *month = (packedDate >> 7) & 0b1111; // Extract the next 4 bits (month)
    *day = (packedDate >> 11) & 0b11111; // Extract the last 5 bits (day)
}

// Function to convert the date to a 16-bit integer
int convert4(int day, enum Month month, int year) {
    int result;
    result = (result << 5) | day; 
    result = (result << 4) | month; 
    result = (result << 7) | year;
    return result;
}

/*Function to print the 16-bit integer*/
void bit_print4(int a) {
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
