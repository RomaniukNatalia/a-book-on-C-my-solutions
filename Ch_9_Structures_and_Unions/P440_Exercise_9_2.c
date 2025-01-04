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
} food;

typedef struct {
    food ingredients[4];
    int total_calories;
    float total_cost;
} meal;

void input_foods(food foods[], int n) {
    char name[50];
    int calories;
    float cost;
    for (int i = 0; i < n; ++i) {
        printf("\nEnter details for food %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", name);
        strcpy(foods[i].name, name);
        printf("Calories: ");
        scanf("%d", &calories);
        foods[i].calories = calories;
        printf("Cost: ");
        scanf("%f", &cost);
        foods[i].cost = cost;
        printf("Type (0: fruit, 1: vegetable, 2: meat, 3: fish): ");
        scanf("%d", (int*)&foods[i].type);
    }
}

void generate_meals(food foods[], int n, meal meals[], int *meal_count, float cost_constraint, int calorie_constraint) {
    *meal_count = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (foods[i].type == foods[j].type) continue;
            for (int k = 0; k < n; ++k) {
                if (foods[k].type == foods[i].type || foods[k].type == foods[j].type) continue;
                for (int l = 0; l < n; ++l) {
                    if (foods[l].type == foods[i].type || foods[l].type == foods[j].type || foods[l].type == foods[k].type) continue;
                    meal m;
                    m.ingredients[0] = foods[i];
                    m.ingredients[1] = foods[j];
                    m.ingredients[2] = foods[k];
                    m.ingredients[3] = foods[l];
                    m.total_calories = foods[i].calories + foods[j].calories + foods[k].calories + foods[l].calories;
                    m.total_cost = foods[i].cost + foods[j].cost + foods[k].cost + foods[l].cost;
                    if (m.total_calories <= calorie_constraint && m.total_cost <= cost_constraint) {
                        meals[*meal_count] = m;
                        (*meal_count)++;
                    }
                }
            }
        }
    }
}

void print_meals(meal meals[], int meal_count) {
    for (int i = 0; i < meal_count; ++i) {
        printf("\nMeal %d:\n", i + 1);
        for (int j = 0; j < 4; ++j) {
            printf("  %s (Calories: %d, Cost: %.2f)\n", meals[i].ingredients[j].name, meals[i].ingredients[j].calories, meals[i].ingredients[j].cost);
        }
        printf("Total Calories: %d, Total Cost: %.2f\n", meals[i].total_calories, meals[i].total_cost);
    }
}

void test_program() {
    food foods[NFOODS] = {
        {"Apple", 95, fruit, 0.5},
        {"Carrot", 25, vegetable, 0.2},
        {"Chicken", 200, meat, 2.0},
        {"Salmon", 250, fish, 3.0}
    };

    float cost_constraint = 150.0;
    int calorie_constraint = 1800;

    int meal_count;
    meal meals[100]; // Assuming a maximum of 100 possible meals
    generate_meals(foods, NFOODS, meals, &meal_count, cost_constraint, calorie_constraint);

    printf("\nGenerated %d meals:\n", meal_count);
    print_meals(meals, meal_count);
}

int main() {
    test_program();
    return 0;
}

// int main() {
//     food foods[NFOODS];
//     input_foods(foods, NFOODS);

//     float cost_constraint;
//     int calorie_constraint;
//     printf("\nEnter cost constraint: ");
//     scanf("%f", &cost_constraint);
//     printf("Enter calorie constraint: ");
//     scanf("%d", &calorie_constraint);

//     int meal_count;
//     meal meals[100]; // Assuming a maximum of 100 possible meals
//     generate_meals(foods, NFOODS, meals, &meal_count, cost_constraint, calorie_constraint);

//     printf("\nGenerated %d meals:\n", meal_count);
//     print_meals(meals, meal_count);

//     return 0;
// }
