#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NDEALS  3000  /*  number  o f   d e a l s   */
#define NPLAYERS  6  /*   number  o f   p l a y e r s   */
#define HAND_SIZE 5

typedef  enum  {clubs, diamonds, hearts, spades}  cdhs;

struct card {
  int  pips;
  cdhs suit;
};

typedef struct card  card;

card assign_values0(int pips, cdhs suit);
void assign_values1(card c, int pips, cdhs suit); // We should use pass by reference, not pass by value !!!!!!
void assign_values(card* c, int pips, cdhs suit); // We should use pass by reference, not pass by value !!!!!!
void prn_card_values(card *c_ptr);
void play_poker(card deck[52]);
void play_poker0(card deck[52]);
void shuffle(card deck[52]);
void swap(card *p, card *q);
void deal_the_cards(card deck[52],  card  hand[NPLAYERS][5]);
int is_flush(card h[5]);
int compare(const void *a, const void *b);
int is_straight(card hand[]);
int is_fullhouse(card hand[HAND_SIZE]);
int compare_cards(const void *a, const void *b);
void sort_hand(card hand[HAND_SIZE]);
void print_hand(card hand[HAND_SIZE]);
int compare_hands(card hand1[HAND_SIZE], card hand2[HAND_SIZE]);
int hand_value(card hand[HAND_SIZE]);

int main(){
 cdhs suit;
 int i, pips;
 card  deck[52];
 for(i = 0; i < 52; ++i){
   pips =  i % 13 + 1;
   if(i < 13)
      suit = clubs;
   else if(i < 26)
      suit = diamonds;
   else if(i < 39)
      suit = hearts;
   else
      suit = spades;
   //deck[i] = assign_values(pips, suit);
   assign_values(deck + i, pips, suit);// We should use pass by reference, not pass by value !!!!!!
 }
 for(i = 26; i < 39; ++i)  /*   p r i n t   out  the  h e a r t s   */
   prn_card_values(&deck[i]);
 //play_poker(deck);
 return 0;
}


// Function to compute the value of a hand
int hand_value(card hand[HAND_SIZE]) {
    if (is_flush(hand) && is_straight(hand)) return 8;  // Straight flush
    if (is_fullhouse(hand)) return 7;  // Full house
    if (is_flush(hand)) return 6;  // Flush
    if (is_straight(hand)) return 5;  // Straight
    // Add more hand evaluations as needed (e.g., four of a kind, three of a kind, etc.)
    return 0;  // No pair
}

// Function to compare two hands
int compare_hands(card hand1[HAND_SIZE], card hand2[HAND_SIZE]) {
    int value1 = hand_value(hand1);
    int value2 = hand_value(hand2);
    if (value1 > value2) return 1;
    if (value1 < value2) return -1;
    return 0;  // Hands are equal in value
}

// Function to compare two cards by pips value (used for sorting)
int compare_cards(const void *a, const void *b) {
    return ((card *)a)->pips - ((card *)b)->pips;
}

// Function to sort the hand by pips value
void sort_hand(card hand[HAND_SIZE]) {
    qsort(hand, HAND_SIZE, sizeof(card), compare_cards);
}

// Function to print the hand
void print_hand(card hand[HAND_SIZE]) {
    const char *suits[] = {"Clubs", "Diamonds", "Hearts", "Spades"};
    const char *pips[] = {"2", "3", "4", "5", "6", "7", "8", "9", "10", "J", "Q", "K", "A"};
    printf("| The hand of 5 cards: ");
    for (int i = 0; i < HAND_SIZE; i++) {
        printf("%s of %s, ", pips[hand[i].pips - 2], suits[hand[i].suit]);
    }
    printf("|\n\n");
}


//==============================
// Function to compare two integers (used for sorting)
int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

// Function to check if the hand is a straight
int is_straight(card hand[]) {
    int pips[HAND_SIZE];
    for (int i = 0; i < HAND_SIZE; i++) {
        pips[i] = hand[i].pips;
    }
    qsort(pips, HAND_SIZE, sizeof(int), compare);
    for (int i = 0; i < HAND_SIZE - 1; i++) {
        if (pips[i + 1] - pips[i] != 1) {
            return 0;
        }
    }
    return 1;
}

// Function to check if the hand is a full house
int is_fullhouse(card hand[HAND_SIZE]) {
    int pips_count[15] = {0};  // Array to count occurrences of each pip value
    for (int i = 0; i < HAND_SIZE; i++) {
        pips_count[hand[i].pips]++;
    }
    int three_of_a_kind = 0, pair = 0;
    for (int i = 2; i <= 14; i++) {
        if (pips_count[i] == 3) {
            three_of_a_kind = 1;
        } else if (pips_count[i] == 2) {
            pair = 1;
        }
    }
    return three_of_a_kind && pair;
}

void play_poker(card deck[52]) {
    int fullhouse_cnt = 0, flush_cnt = 0, straight_cnt = 0, hand_cnt = 0;
    int i, j;
    card hand[NPLAYERS][HAND_SIZE];  // each player dealt 5 cards
    srand(time(NULL));  // seed random-number generator

    for (i = 0; i < NDEALS; ++i) {
        shuffle(deck);
        deal_the_cards(deck, hand);
        for (j = 0; j < NPLAYERS; ++j) {
            ++hand_cnt;
            //sort_hand(hand[j]); // includes sorting and printing the hand before checking for flushes, straights, and full houses
            //print_hand(hand[j]);
            //printf("\n");
           
            if (is_flush(hand[j])) {
                ++flush_cnt;
                printf("%s%d\n%s%d\n%s%d\n%s%f\n",
                       "  Hand number:  ", hand_cnt,
                       "  Flush number:  ", flush_cnt,
                       "  Hand value:  ", hand_value(hand[j]),
                       "Flush probability:   ",
                       (double) flush_cnt / hand_cnt);
                sort_hand(hand[j]); // includes sorting and printing the hand before checking for flushes, straights, and full houses
                print_hand(hand[j]);
            }
            if (is_straight(hand[j])) {
                ++straight_cnt;
                printf("%s%d\n%s%d\n%s%d\n%s%f\n",
                       "  Hand number:  ", hand_cnt,
                       "  Straight number:  ", straight_cnt,
                       "  Hand value:  ", hand_value(hand[j]),
                       "Straight probability:   ",
                       (double) straight_cnt / hand_cnt);
                sort_hand(hand[j]); // includes sorting and printing the hand before checking for flushes, straights, and full houses
                print_hand(hand[j]);
            }
            if (is_fullhouse(hand[j])) {
                ++fullhouse_cnt;
                printf("%s%d\n%s%d\n%s%d\n%s%f\n",
                       "  Hand number:  ", hand_cnt,
                       "  Full House number:  ", fullhouse_cnt,
                       "  Hand value:  ", hand_value(hand[j]),
                       "Full House probability:   ",
                       (double) fullhouse_cnt / hand_cnt);
                sort_hand(hand[j]); // includes sorting and printing the hand before checking for flushes, straights, and full houses
                print_hand(hand[j]);
            }
        }
        
    }
}

//==============================

card assign_values0(int pips, cdhs suit){
   card  c;
   c.pips = pips;
   c.suit = suit;
   return c;
}

void assign_values1(card c, int pips, cdhs suit){ // We should use pass by reference, not pass by value !!!!!!see below
    c.pips = pips;
    c.suit = suit;
}

void assign_values(card* c, int pips, cdhs suit){ // We should use pass by reference, not pass by value !!!!!!see above
    (*c).pips = pips;
    (*c).suit = suit;
}

void prn_card_values(card *c_ptr){
  int pips = c_ptr -> pips;
  cdhs  suit = c_ptr -> suit;
  char  *suit_name;
  if(suit == clubs)
    suit_name  =  "clubs";
  else if(suit  ==  diamonds)
    suit_name  =  "diamonds";
  else if(suit == hearts)
    suit_name  =  "hearts";
  else if(suit  ==  spades)
    suit_name  =  "spades";
  printf("card: %2d of %s\n", pips, suit_name);
}

void shuffle(card deck[52]){
    int i, j;
    for(i = 0; i < 52; ++i){
        j = rand() %  52;
        swap(&deck[i], &deck[j]);
    }
}

void swap(card *p, card *q){
  card  tmp;
  tmp  =  *p;
  *p   =  *q;
  *q  =  tmp;
}

void deal_the_cards(card deck[52], card hand[NPLAYERS][5]){
    int card_cnt = 0, i, j;
    for(j = 0; j < 5; ++j)
        for(i = 0; i < NPLAYERS; ++i)
           hand[i][j] = deck[card_cnt++];
}

int is_flush(card h[5]){
  int  i;
  for(i = 0; i < 5; ++i)
     if(h[i].suit != h[0].suit)
         return  0 ;
  return 1 ;
}


/*
The hand number 17673 might seem large, but it depends on the number of deals (`NDEALS`) and the number of players (`NPLAYERS`) in your simulation. Given your setup, let's break it down:

- **NDEALS**: The number of times the deck is shuffled and dealt.
- **NPLAYERS**: The number of players receiving hands in each deal.

The total number of hands dealt is calculated as:
$$ \text{Total Hands} = \text{NDEALS} \times \text{NPLAYERS} $$

If `NDEALS` is set to 1000 and `NPLAYERS` is set to 4, then:
$$ \text{Total Hands} = 1000 \times 4 = 4000 $$

However, if `NDEALS` is set to a higher value, such as 5000, then:
$$ \text{Total Hands} = 5000 \times 4 = 20000 $$

In this case, a hand number of 17673 would be within the expected range. 

To ensure the hand number is not too big, you can check the values of `NDEALS` and `NPLAYERS` in your program. If these values are set correctly, then the hand number you obtained is normal.

Would you like to verify or adjust these values in your code?
*/