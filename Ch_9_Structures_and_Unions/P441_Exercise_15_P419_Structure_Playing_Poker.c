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

card  assign_values(int pips, cdhs suit);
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
   deck[i] = assign_values(pips, suit);
 }
 for(i = 26; i < 39; ++i)  /*   p r i n t   out  the  h e a r t s   */
   prn_card_values(&deck[i]);
 play_poker(deck);
 return 0;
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
            if (is_flush(hand[j])) {
                ++flush_cnt;
                printf("%s%d\n%s%d\n%s%f\n\n",
                       "  Hand number:  ", hand_cnt,
                       "  Flush number:  ", flush_cnt,
                       "Flush probability:   ",
                       (double) flush_cnt / hand_cnt);
            }
            if (is_straight(hand[j])) {
                ++straight_cnt;
                printf("%s%d\n%s%d\n%s%f\n\n",
                       "  Hand number:  ", hand_cnt,
                       "  Straight number:  ", straight_cnt,
                       "Straight probability:   ",
                       (double) straight_cnt / hand_cnt);
            }
            if (is_fullhouse(hand[j])) {
                ++fullhouse_cnt;
                printf("%s%d\n%s%d\n%s%f\n\n",
                       "  Hand number:  ", hand_cnt,
                       "  Full House number:  ", fullhouse_cnt,
                       "Full House probability:   ",
                       (double) fullhouse_cnt / hand_cnt);
            }
        }
    }
}

//==============================

card assign_values(int pips, cdhs suit){
   card  c;
   c.pips = pips;
   c.suit = suit;
   return c;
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
