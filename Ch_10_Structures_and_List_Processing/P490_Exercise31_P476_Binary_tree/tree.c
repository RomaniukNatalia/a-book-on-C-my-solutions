/*Create a binary tree from an array of ints such that left child has value 
less than its root's value, and a right child has a value greater than or equal to 
the value of its root. Insert a new element by comparing its value to the root and 
recurring down proper subtree until NULL is reached.*/
#include "tree.h"

// Function to print the tree in inorder traversal
void inorder(BTREE root){
  if (root != NULL){
    inorder(root->left);
    printf("%d ", root -> d);
    inorder(root -> right);
  }
}

// Function to print the tree in preorder traversal
void preorder(BTREE root){
  if (root != NULL){
    printf("%d ", root -> d);
    preorder(root->left);
    preorder(root -> right);
  }
}

// Function to print the tree in postorder traversal
void postorder(BTREE root){
  if (root != NULL){
    postorder(root->left);
    postorder(root -> right);
    printf("%d ", root -> d);
  }
}

// Function to create a new node
BTREE new_node(DATA d) {
    BTREE t = (BTREE)malloc(sizeof(NODE));
    t->d = d;
    t->left = NULL;
    t->right = NULL;
    return t;
}

// Function to insert a new element into the binary tree
BTREE insert(BTREE root, DATA d) {
    if (root == NULL) {
        return new_node(d);
    }
    if (d < root->d) {
        root->left = insert(root->left, d);
    } else {
        root->right = insert(root->right, d);
    }
    return root;
}

// Function to create a binary tree from an array
BTREE create_tree(DATA a[], int size) {
    BTREE root = NULL;
    for (int i = 0; i < size; i++) {
        root = insert(root, a[i]);
    }
    return root;
}


// Helper function for inorder traversal to store values in an array
void inorder_to_array(BTREE root, DATA key[], int *index) {
    if (root != NULL) {
        inorder_to_array(root->left, key, index);
        key[(*index)++] = root->d;
        inorder_to_array(root->right, key, index);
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
    printf("%d\n", root->d);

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
        printf("%d ", root->d);
    } else {
        print_leaf_nodes(root->left);
        print_leaf_nodes(root->right);
    }
}
 