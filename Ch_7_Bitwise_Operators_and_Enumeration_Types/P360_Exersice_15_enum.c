#include <stdio.h>

// Enumeration for months
enum Month {
    JAN = 1, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC
};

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
void getNextDay(int day, enum Month month, int year, int* nextDay, enum Month* nextMonth) {
    int daysInCurrentMonth = daysInMonth(month, year);

    if (day < daysInCurrentMonth) {
        *nextDay = day + 1;
        *nextMonth = month;
    } else {
        *nextDay = 1;
        *nextMonth = (month == DEC) ? JAN : (enum Month)(month + 1);
    }
}

int main() {
    int day, month, year;
    printf("Enter a date in the form day month year (e.g., 17 5 2024): ");
    scanf("%d %d %d", &day, &month, &year);

    int nextDay;
    enum Month nextMonth;
    getNextDay(day, (enum Month)month, year, &nextDay, &nextMonth);

    printf("The date of the next day is: %d %d %d\n", nextDay, nextMonth, year);
    return 0;
}
