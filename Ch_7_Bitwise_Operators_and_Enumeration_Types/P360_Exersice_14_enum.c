#include <stdio.h>

enum month { jan, feb, mar, apr, may, jun, jul, aug, sep, oct, nov, dec };
typedef enum month month;

// Function to get the previous month
month previous_month(month current) {
    return (current - 1 + 12) % 12;
}

// Function to print the month name
void print_month_name(month m) {
    const char* month_names[] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };
    printf("%10s", month_names[m]);
}

int main(void) {
    for (month m = jan; m <= dec; ++m) {
        print_month_name(m);
        printf("\t->\t");
        print_month_name(previous_month(m));
        printf("\n");
    }

    return 0;
}
