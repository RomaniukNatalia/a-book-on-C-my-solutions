#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Enumeration for pips (numeric values)
enum Pip {
    ACE = 1,
    DEUCE,
    THREE,
    FOUR,
    FIVE,
    SIX,
    SEVEN,
    EIGHT,
    NINE,
    TEN,
    JACK,
    QUEEN,
    KING
};

// Enumeration for suits
enum Suit {
    HEARTS,
    DIAMONDS,
    CLUBS,
    SPADES
};

// Structure to represent a playing card
struct Card {
    enum Pip pip;
    enum Suit suit;
};

// Function to pick a random card
struct Card pickRandomCard() {
    struct Card card;
    card.pip = (enum Pip)(rand() % 13 + 1);
    card.suit = (enum Suit)(rand() % 4);
    return card;
}

// Function to print a card
void printCard(struct Card card) {
    const char* pipNames[] = {"Ace", "Deuce", "Three", "Four", "Five", "Six",
                    "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};
    const char* suitNames[] = {"Hearts", "Diamonds", "Clubs", "Spades"};
    printf("%s of %s\n", pipNames[card.pip - 1], suitNames[card.suit]);
}

int main() {
    srand(time(NULL)); // Seed the random number generator

    struct Card hand[5];
    for (int i = 0; i < 5; ++i) {
        hand[i] = pickRandomCard();
        for (int j = 0; j < i; ++j) {
            if (hand[i].pip == hand[j].pip && hand[i].suit == hand[j].suit) {
                // Duplicate card, pick another one
                --i;
                break;
            }
        }
    }

    printf("Randomly picked distinct cards:\n");
    for (int i = 0; i < 5; ++i) {
        printCard(hand[i]);
    }

    return 0;
}
