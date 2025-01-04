/*Create a structure in C that can describe a restaurant. It should have members that
include the name, address, average cost, and type of food. Write a routine that
prints out all restaurants of a given food type in order of cost, with the least costly
first.*/
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_RESTAURANTS 100

typedef struct {
    char name[50];
    char address[100];
    float average_cost;
    char food_type[30];
} Restaurant;

// Comparison function for qsort
int compare(const void* a, const void* b) {
    float costA = ((Restaurant*)a)->average_cost;
    float costB = ((Restaurant*)b)->average_cost;
    return (costA > costB) - (costA < costB);
}

void print_restaurants_by_food_type(Restaurant restaurants[], int count, const char* food_type) {
    Restaurant filtered[MAX_RESTAURANTS];
    int filtered_count = 0;

    // Filter restaurants by food type
    for (int i = 0; i < count; i++) {
        if (strcmp(restaurants[i].food_type, food_type) == 0) {
            filtered[filtered_count++] = restaurants[i];
        }
    }

    // Sort filtered restaurants by average cost
    // for (int i = 0; i < filtered_count - 1; i++) {
    //     for (int j = i + 1; j < filtered_count; j++) {
    //         if (filtered[i].average_cost > filtered[j].average_cost) {
    //             Restaurant temp = filtered[i];
    //             filtered[i] = filtered[j];
    //             filtered[j] = temp;
    //         }
    //     }
    // }

    // Sort filtered restaurants by average cost using qsort
    qsort(filtered, filtered_count, sizeof(Restaurant), compare);

    // Print sorted restaurants
    printf("\nSorted restaurants of a given food type \"%s\" in order of cost: \n\n", food_type);
    for (int i = 0; i < filtered_count; i++) {
        printf("Name: %s, Address: %s, Average Cost: %.2f\n", filtered[i].name, filtered[i].address, filtered[i].average_cost);
    }
}

int main() {
    Restaurant restaurants[MAX_RESTAURANTS] = {
        {"Bistro Cafe", "123 Main St", 25.0, "Italian"},
        {"Sushi Place", "456 Elm St", 40.0, "Japanese"},
        {"Pasta House", "789 Oak St", 20.0, "Italian"},
        {"Ramen Corner", "101 Maple St", 30.0, "Japanese"},
        {"Burger Joint", "202 Pine St", 15.0, "American"},
        {"Taco Fiesta", "303 Cedar St", 10.0, "Mexican"},
        {"Curry Palace", "404 Birch St", 35.0, "Indian"},
        {"Dim Sum Delight", "505 Spruce St", 25.0, "Chinese"},
        {"Steakhouse Grill", "606 Walnut St", 50.0, "American"},
        {"Pizza Parlor", "707 Chestnut St", 18.0, "Italian"},
        {"Sushi World", "808 Maple St", 45.0, "Japanese"},
        {"BBQ Haven", "909 Oak St", 28.0, "American"},
        {"Falafel House", "1010 Elm St", 12.0, "Middle Eastern"},
        {"Noodle Nook", "1111 Pine St", 22.0, "Asian"},
        {"Seafood Shack", "1212 Cedar St", 40.0, "Seafood"},
        {"Vegan Bistro", "1313 Birch St", 20.0, "Vegan"},
        {"French Cafe", "1414 Spruce St", 30.0, "French"},
        {"Greek Taverna", "1515 Walnut St", 25.0, "Greek"},
        {"Tapas Bar", "1616 Chestnut St", 35.0, "Spanish"},
        {"Kebab Corner", "1717 Maple St", 18.0, "Turkish"}
    };

    int count = 20;
    print_restaurants_by_food_type(restaurants, count, "American");

    return 0;
}
