#include <stdlib.h>
#include <stdio.h>
#include <assert.h>

//typedef char DATA;
typedef struct{
    char name[30];
    int age;
    int weight;
} DATA;

struct linked_list
{
    DATA d;
    struct linked_list *next;
};

typedef struct linked_list ELEMENT;
typedef ELEMENT *LINK;

LINK create_l(DATA s[], int size);
int count(LINK head);
int count_it(LINK head);
void print_element(DATA el);
void print_list(LINK head);
void count_people(LINK head, int age1, int weight1, int *cnt);
void concatenate(LINK a, LINK b);
void insert(LINK p1, LINK p2, LINK q);
void delete_list(LINK head);