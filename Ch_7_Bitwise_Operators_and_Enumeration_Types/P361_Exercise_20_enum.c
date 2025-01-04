#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Enumeration for food groups
enum FoodGroup {
    FISH,
    FRUITS,
    GRAINS,
    MEATS,
    VEGETABLES
};

// Function to pick a random item from a food group
int pickRandomItem(enum FoodGroup group) {
    switch (group) {
        case FISH:
            return rand() % 3; // Assuming 3 fish options
        case FRUITS:
            return rand() % 4; // Assuming 4 fruit options
        case GRAINS:
            return rand() % 5; // Assuming 5 grain options
        case MEATS:
            return rand() % 3; // Assuming 3 meat options
        case VEGETABLES:
            return rand() % 4; // Assuming 4 vegetable options
        default:
            return -1; // Invalid group
    }
}

// Function to print a menu
void printMenu(int menuNumber) {
    printf("Menu %d:\n", menuNumber);
    printf("\tFISH: %d,\n", pickRandomItem(FISH));
    printf("\tFRUITS: %d,\n", pickRandomItem(FRUITS));
    printf("\tGRAINS: %d,\n", pickRandomItem(GRAINS));
    printf("\tMEATS: %d,\n", pickRandomItem(MEATS));
    printf("\tVEGETABLES: %d,\n", pickRandomItem(VEGETABLES));
    printf("\n");
}

int main() {
    srand(time(NULL)); // Seed the random number generator

    const int numMenus = 20;

    for (int i = 1; i <= numMenus; ++i) {
        printf("\n");
        printMenu(i);
    }

    printf("\nTotal different menus: %d\n", numMenus);

    return 0;
}
