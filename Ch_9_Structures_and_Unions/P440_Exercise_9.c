#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define NFOODS 4

typedef enum {fruit, vegetable, meat, fish} food_type;

typedef struct {
    char name[50];
    int calories;
    food_type type;
    float cost;
} foods;

typedef struct {
    foods ingredients[4];
    int calories;
    float cost;
} meals;

int main(void) {
    /* Input foods */
    foods food[NFOODS];
    char namef[50];
    int caloriesf;
    int typef;
    float costf;
    printf("\nYou have to input information about %d foods:\n\n", NFOODS);
    for (int j = 0; j < 4; ++j) {
        char *typechar;
        switch (j) {
            case 0:
                typechar = "fruit";
                break;
            case 1:
                typechar = "vegetable";
                break;
            case 2:
                typechar = "meat";
                break;
            case 3:
                typechar = "fish";
                break;
        }
        printf("\n==========");
        printf("\nPlease input information about %d %ss:\n\n", NFOODS / 4, typechar);
        for (int i = j * (NFOODS / 4); i < (j + 1) * (NFOODS / 4); ++i) {
            food[i].type = j;
            printf("\nInformation about %s N %d: \n", typechar, i + 1);
            printf("\t%s name: ", typechar);
            scanf("%s", namef);
            strcpy(food[i].name, namef);
            printf("\t%s calories: ", typechar);
            scanf("%d", &caloriesf);
            food[i].calories = caloriesf;
            printf("\t%s cost: ", typechar);
            scanf("%f", &costf);
            food[i].cost = costf;
        }
    }

    float cost_constraint;
    int calorie_constraint;
    printf("\n\nPlease input cost constraint of meal:\n");
    scanf("%f", &cost_constraint);
    printf("\n\nPlease input calorie constraint of meal:\n");
    scanf("%d", &calorie_constraint);

    int meals_number = pow(NFOODS, 4);
    meals meal[meals_number];
    for (int j = 0; j < meals_number; ++j) {
        for (int i = 0; i < 4; ++i) {
            meal[j].ingredients[i] = food[j % NFOODS];
        }
    }

    for (int j = 0; j < meals_number; ++j) {
        for (int i = 0; i < 4; ++i) {
            printf("\nname ingr meal[%d].ingredients[%d].name: %s", j, i, meal[j].ingredients[i].name);
        }
    }

    return 0;
}
