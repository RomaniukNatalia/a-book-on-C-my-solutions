#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

#define TRIALS 10000
#define DAYS_IN_YEAR 365

bool has_duplicate(int *birthdays, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (birthdays[i] == birthdays[j]) {
                return true;
            }
        }
    }
    return false;
}

double calculate_probability(int n) {
    int true_trials = 0;
    int birthdays[n];

    for (int trial = 0; trial < TRIALS; trial++) {
        for (int i = 0; i < n; i++) {
            birthdays[i] = lrand48() % DAYS_IN_YEAR + 1;
        }
        if (has_duplicate(birthdays, n)) {
            true_trials++;
        }
    }

    return (double)true_trials / TRIALS;
}

int main() {
    srand48(time(NULL));

    for (int n = 2; n <= 100; n++) {
        double probability = calculate_probability(n);
        printf("n = %d, Probability = %.4f\n", n, probability);
        if (probability >= 0.5) {
            printf("The smallest n for which the probability is 0.5 or more is %d\n", n);
            break;
        }
    }

    return 0;
}
