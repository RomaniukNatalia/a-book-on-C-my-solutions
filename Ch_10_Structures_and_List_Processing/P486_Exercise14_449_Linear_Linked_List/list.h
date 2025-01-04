#include <stdlib.h>
#include <stdio.h>
#include <assert.h>
#include <time.h>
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

typedef struct linked_list ELEMENT;
typedef ELEMENT *LINK;

LINK create_element(char *name, int age, int weight);
LINK create_l(DATA s[], int size);
int count(LINK head);
int count_it(LINK head);
void print_element(DATA el);
void print_list(LINK head);
void print_list_it(LINK head);
void count_people(LINK head, int age1, int weight1, int *cnt);
int cmp_age(const  void  *vp,  const  void  *vq);
int cmp_name(const  void  *vp,  const  void  *vq);
int cmp_weight(const  void  *vp,  const  void  *vq);
int compare(const  void  *vp,  const  void  *vq);
void sort(LINK head, int cmp(const  void  *vp,  const  void  *vq));
void sort_age(LINK head);
void sort_name(LINK head);
LINK concatenate(LINK a, LINK b);
LINK concatenate_rec(LINK a, LINK b);
LINK copyList(LINK head);
LINK copy_cat(LINK a, LINK b);
void insert(LINK p1, LINK p2, LINK q);
void insert_head(LINK *p1, LINK q);
void insert_tail(LINK *p1, LINK q);
void insert_first(LINK *p, DATA item, LINK q);
void insert_generalized(LINK *p, LINK q, int n);
void delete_list(LINK head);
int iscycle(LINK head);