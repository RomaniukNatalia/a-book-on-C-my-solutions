#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to simulate the roulette spin
int spinRoulette() {
    //return rand() % 36; // Generates a random number between 0 and 35
    return (int)(drand48() * 36);
}

// Function to check if a number is odd
int isOdd(int num) {
    return num % 2 != 0;
}

int main() {
    srand48(time(NULL)); // Seed the random number generator

    int balance = 10; // Initial balance
    int betCount = 0; // Number of bets placed

    while (balance >= 1) {
        int betAmount = 1; // Each bet is $1
        int playerBet;

        printf("Your current balance: $%d\n", balance);
        printf("Place your bet (0-35 or -1 to quit): ");
        playerBet = (int)(drand48() * 36);
        //scanf("%d", &playerBet);

        if (playerBet == -1) {
            break; // Exit the loop if the player chooses to quit
        }

        int rouletteNumber = spinRoulette();

        if (playerBet == rouletteNumber) {
            printf("Congratulations! You won $35!\n");
            balance += 35;
        } else if (playerBet >= 0 && playerBet <= 35) {
            if (isOdd(playerBet) == isOdd(rouletteNumber)) {
                printf("You won an even/odd bet! You get $2.\n");
                balance += 2;
            } else {
                printf("You lost your bet.\n");
                balance -= betAmount;
            }
        } else {
            printf("Invalid bet. Please choose a number between 0 and 35.\n");
        }

        betCount++;
    }

    printf("Game over! You placed %d bets.\n", betCount);
    printf("Your final balance: $%d\n", balance);

    return 0;
}
