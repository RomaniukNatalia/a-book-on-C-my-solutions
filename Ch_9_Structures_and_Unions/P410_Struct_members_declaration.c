#include <stdio.h>

//If a tag name is not supplied, then the structure type cannot be used in later declara­tions.
struct{
    int day0, month0, year0;
    char day_name[4];
    char month_name[4];
} yesterday, today, tomorrow;

struct day{
    int day, month, year;
    char day_name[4];
    char month_name[4];
} yesterday, today, tomorrow;


int main() {
    struct b;
    struct day a;
    b.day0 = 1;
    a.day = 2;
    return 0;
}
