#include "gtree.h"

/* Creating a new node. */
GTREE new_gnode(void){
  return (malloc(sizeof(NODE)));
}

GTREE init_gnode(DATA d1, int num, GTREE sibs){
  GTREE tmp;
  tmp = new_gnode();
  tmp -> d = d1;
  tmp -> child_no = num;
  tmp -> sib = sibs;
  return tmp;
}

/* Preorder general tree traversal.*/
void preorder_g(GTREE t[], int ind) {
    //if (t[ind] == NULL) return;
    GTREE tmp = t[ind];  /* t[ind] is the root node */
    
    while (tmp != NULL) {
        printf("%c %d\n", tmp->d, tmp->child_no);
        preorder_g(t, tmp->child_no);
        tmp = tmp->sib;
    }
}



//In a postorder traversal, you should visit all children first, then the node itself.
void postorder_g(GTREE t[], int ind){
  GTREE tmp; /* traverses the sibling list*/
  tmp = t[ind];  /* t[ind] is the root node */
  while (tmp != NULL){
    postorder_g(t, tmp -> child_no);
    printf("%c %d\n", tmp -> d, tmp -> child_no);
    tmp = tmp -> sib;
  }
}

/*
To implement an inorder traversal for a general tree, you need to visit the left subtree,
 then the root node, and finally the right subtree. However, since your tree is not binary 
 and nodes can have multiple children, you need to adapt the inorder traversal accordingly.
 */

/* Function buildtree creates a tree from an array of edges. */
void buildtree(PAIR edges[], DATA d[], int n, GTREE t[]){
  int i;
  int x, y; /* points of edge */
  t[0] = init_gnode(d[1], 1, NULL); /* t[0] takes node 1 as root */
  for(i = 1; i <= n; ++i)
    t[i] = NULL;
  for(i = 0; i < n - 1; ++i){
    x = edges[i].out;
    y = edges[i].in;
    t[x] = init_gnode(d[y], y, t[x]);
  }
} 

/*The routine computes the maximum level leaf node of a general tree.*/
void find_max_level_leaf(GTREE t[], int ind, int level, int *max_level, DATA *max_leaf) {
    GTREE tmp = t[ind];
    if (tmp == NULL) return;

    // Check if the node has no children
    if (t[tmp->child_no] == NULL && level > *max_level) {
        *max_level = level;
        *max_leaf = tmp->d;
    }

    while (tmp != NULL) {
        find_max_level_leaf(t, tmp->child_no, level + 1, max_level, max_leaf);
        tmp = tmp->sib;
    }
}
