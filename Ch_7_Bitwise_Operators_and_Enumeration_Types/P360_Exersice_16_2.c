#include <stdio.h>

// Define a union to store the packed date
union PackedDate {
    struct {
        unsigned int day : 5;    // 5 bits for day (1-31)
        unsigned int month : 4;  // 4 bits for month (1-12)
        unsigned int year : 7;   // 7 bits for year (0-99)
    } components;
    unsigned short packed_value; // 16-bit packed date
};

// Function to pack the date
unsigned short pack_date(int day, int month, int year) {
    union PackedDate packed;
    packed.components.day = day;
    packed.components.month = month;
    packed.components.year = year;
    return packed.packed_value;
}

// Function to unpack the date
void unpack_date(unsigned short packed_value, int *day, int *month, int *year) {
    union PackedDate unpacked;
    unpacked.packed_value = packed_value;
    *day = unpacked.components.day;
    *month = unpacked.components.month;
    *year = unpacked.components.year;
}

int main() {
    //int day = 17, month = 5, year = 24;
    int day, month, year;
    printf("Enter a date in the form day month year (e.g., 17 5 24): ");
    scanf("%d %d %d", &day, &month, &year);
    
    unsigned short packed_date = pack_date(day, month, year);
    printf("Packed date: %u\n", packed_date);

    int unpacked_day, unpacked_month, unpacked_year;
    unpack_date(packed_date, &unpacked_day, &unpacked_month, &unpacked_year);
    printf("Unpacked date: %d/%d/%d\n", unpacked_day, unpacked_month, unpacked_year);

    return 0;
}
