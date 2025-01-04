#include <stdlib.h>
#include <stdio.h>
#include <assert.h>

typedef char DATA;

struct linked_list
{
    DATA d;
    struct linked_list *next;
    
};

typedef struct linked_list ELEMENT;
typedef ELEMENT *LINK;

LINK string_to_list(char s[]);
LINK s_to_l(char s[]);
int count(LINK head);
int count_it(LINK head);
void print_list(LINK head);
void concatenate(LINK a, LINK b);
void insert(LINK p1, LINK p2, LINK q);
void delete_list(LINK head);