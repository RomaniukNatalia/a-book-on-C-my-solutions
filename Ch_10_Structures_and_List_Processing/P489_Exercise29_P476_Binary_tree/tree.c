#include "tree.h"

/* Inorder b in a ry tree traversal.*/
void inorder(BTREE root){
  if (root != NULL){
    inorder(root->left);
    printf("%c ", root -> d);
    inorder(root -> right);
  }
}

void preorder(BTREE root){
  if (root != NULL){
    printf("%c ", root -> d);
    preorder(root->left);
    preorder(root -> right);
  }
}

void postorder(BTREE root){
  if (root != NULL){
    postorder(root->left);
    postorder(root -> right);
    printf("%c ", root -> d);
  }
}

/* Creating a binary tree. */
BTREE new_node(void){
  return (malloc(sizeof(NODE)));
}

BTREE init_node(DATA d1, BTREE p1, BTREE p2){
  BTREE t;
  t = new_node();
  t -> d = d1;
  t -> left = p1;
  t -> right = p2;
  return t ;
}

/* Create a linked binary tree from an array. */
BTREE create_tree(DATA a[], int i, int size){
  if(i >= size){
    return NULL;
  }else{
    return (init_node(a[i], create_tree(a, 2 * i + 1, size), create_tree(a, 2 * i + 2, size)));
  }
} 

void print_tree(BTREE root, int space) {
    if (root == NULL)
        return;

    // Increase distance between levels
    space += 10;

    // Process right child first
    print_tree(root->right, space);

    // Print current node after space count
    printf("\n");
    for (int i = 10; i < space; i++)
        printf(" ");
    printf("%c\n", root->d);

    // Process left child
    print_tree(root->left, space);
}

/*Count the number of nodes*/
int count_nodes(BTREE root)
{
  if (root == NULL){
    return 0;
  }else{
    return 1 + count_nodes(root->left) + count_nodes(root->right);
  }
}

/*Count the number of nodes having a particular value*/
int count_nodes_with_value(BTREE root, DATA value){
  if (root == NULL) {
        return 0;
    } else {
        int count = (root->d == value) ? 1 : 0;
        return count + count_nodes_with_value(root->left, value) + count_nodes_with_value(root->right, value);
    }
}

/*Print out the value of only leaf nodes*/
void print_leaf_nodes(BTREE root) {
    if (root == NULL) {
        return;
    }
    if (root->left == NULL && root->right == NULL) {
        printf("%c ", root->d);
    } else {
        print_leaf_nodes(root->left);
        print_leaf_nodes(root->right);
    }
}
 