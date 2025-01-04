#include <stdlib.h>
#include <stdio.h>
#include <string.h>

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

//typedef struct linked_list ELEMENT;
//typedef ELEMENT *LINK;

typedef struct dllist{
    DATA d;
    struct dllist *prev;
    struct dllist *next;
} ELEMENT;

typedef ELEMENT *LINK;

void insert(LINK *head, DATA data);
void delete(LINK *head, DATA data);
void del_dupl(LINK *head);
void print_list(LINK head);