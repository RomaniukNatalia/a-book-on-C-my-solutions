#include <stdlib.h>
#include <stdio.h>
#include <assert.h>

typedef char DATA;

struct node{    
    int child_no;
    DATA d;
    struct node *sib;
};

typedef struct node NODE;
typedef NODE *GTREE;

typedef struct{ /*PAIR represents an edge in a tree*/
    int out;
    int in;
} PAIR;

GTREE new_gnode(void);
GTREE init_gnode(DATA d1, int num, GTREE sibs);
void inorder_g(GTREE t[], int ind);
void preorder_g(GTREE t[], int ind);
void postorder_g(GTREE t[], int ind);
void buildtree(PAIR edges[], DATA d[], int n, GTREE t[]);

/*The routine computes the maximum level leaf node of a general tree.*/
void find_max_level_leaf(GTREE t[], int ind, int level, int *max_level, DATA *max_leaf);
