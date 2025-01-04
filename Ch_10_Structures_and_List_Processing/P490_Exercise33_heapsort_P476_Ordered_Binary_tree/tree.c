/*Create a binary tree from an array of ints such that node value is 
less than its children (create a heap). Write a function heapsort.
Given a heap.
1) Delete the root, placing it in an output array as the smallest element.
2) Take the rightmost leaf node and make it the new root.
3) Compare the root value to both children and exchange with the smaller of the two values.
4) Continue to exchange values until the current node is smaller in value than its children.
Repeat these steps until the tree is empty and the array has the original tree values in sorted order.
*/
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

// Function to insert a new element into the binary tree (heap)
BTREE insert_heap(BTREE root, DATA d) {
    if (root == NULL) {
        return new_node(d);
    }
    if (d < root->d) {
        DATA tmp = root->d;
        root->d = d;
        root->left = insert_heap(root->left,tmp);
    } else {
        root->right = insert_heap(root->right, d);
    }
    return root;
}

// Function to create a binary tree from an array
BTREE create_tree(DATA a[], int size) {
    BTREE root = NULL;
    for (int i = 0; i < size; i++) {
        root = insert_heap(root, a[i]);
    }
    return root;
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

BTREE find_rightmost_leaf(BTREE root) {
    if (root == NULL) return NULL;
    while (root->right != NULL) {
        root = root->right;
    }
    return root;
}

BTREE delete_rightmost_leaf(BTREE root, BTREE *rightmost) {
    if (root == NULL) return NULL;

    if (root->right == NULL) {
        *rightmost = root;
        return root->left;
    }
    if (root->left == NULL) {
        *rightmost = root;
        return root->right;
    }

    root->right = delete_rightmost_leaf(root->right, rightmost);
    return root;
}

/*The function that deletes the root node of a binary tree and replaces the root with the rightmost leaf node*/
BTREE delete_root_and_replace(BTREE root) {
    if (root == NULL) return NULL;

    // If the tree has only one node !!!!!!!
    if (root->left == NULL && root->right == NULL) {
        return root;
    }

    if (root->left == NULL) {
        return root->right;
    }
    if (root->right == NULL) {
        return root->left;
    }

    // Find and delete the rightmost leaf node
    BTREE rightmost = NULL;
    root = delete_rightmost_leaf(root, &rightmost);

    if (rightmost == NULL) return root; // Added check for null

    //printf("\n==rightmost leaf node %d===\n", rightmost->d);

    // Replace root's data with rightmost leaf's data
    root->d = rightmost->d;
    //if(root->right == NULL || root->left == NULL) return root;

    free(rightmost);

    return root;
}


/*The function that 
3) Compares the root value to both children and exchange with the smaller of the two values.
4) Continues to exchange values until the current node is smaller in value than its children.
*/
BTREE compare_and_exchange(BTREE root){
  if (root == NULL)
    return NULL;

  BTREE parent = root;
  while (parent->left != NULL || parent->right != NULL){
    BTREE smallest = parent;
    if (parent->left != NULL && parent->left->d < smallest->d){
      smallest = parent->left;
    }
    if (parent->right != NULL && parent->right->d < smallest->d){
      smallest = parent->right;
    }
    if (smallest == parent){
      break;
    }

    DATA tmp = parent->d;
    parent->d = smallest->d;
    smallest->d = tmp;
    parent = smallest;
  }
  return root;
}


/*
Given a heap.
1) Delete the root, placing it in an output array as the smallest element.
2) Take the rightmost leaf node and make it the new root.
3) Compare the root value to both children and exchange with the smaller of the two values.
4) Continue to exchange values until the current node is smaller in value than its children.
*/
void heapsort(BTREE heap, DATA *arr, int size) {
    for (int i = 0; i < size; i++) {
        if (heap == NULL) break; // Added check for null
        arr[i] = heap->d;
        //printf("\n---- %d ------\n", heap->d);
        heap = delete_root_and_replace(heap);
        if (heap != NULL) {
            compare_and_exchange(heap);
        }
    }
}

// DATA *heapsort(BTREE heap) {
//     int size = count_nodes(heap);
//     DATA *sorted_array = (DATA*)malloc(size * sizeof(DATA));
//     for (int i = 0; i < size; i++) {
//         sorted_array[i] = heap->d;
//         heap = delete_root_and_replace(heap);
//         if (heap != NULL) {
//             compare_and_exchange(heap);
//         }
//     }
//     return sorted_array;
// }

// BTREE delete_root_and_replace(BTREE root) {
//     if (root == NULL) return NULL;

//     // If the tree has only one node !!!!!!!
//     if (root->left == NULL && root->right == NULL) {
//         return root;
//     }

//     if (root->left == NULL) {
//         return root->right;
//     }
//     if (root->right == NULL) {
//         return root->left;
//     }

//     // Find the rightmost leaf node
//     BTREE rightmost = find_rightmost_leaf(root);
//     if (rightmost == NULL) return root; // Added check for null
//     //printf("/n==rightmost leaf node %d===/n", rightmost->d);

//     // If the tree has only one node
//     if (rightmost == root) {
//         free(root);
//         return NULL;
//     }

//     // Copy the data from the rightmost leaf to the root
//     root->d = rightmost->d;

//     // Find and delete the rightmost leaf node
//     BTREE parent = root;
//     while (parent->right != NULL && parent->right != rightmost) {
//         parent = parent->right;
//     }

//     // If the rightmost node is a left child
//     if (parent->right == rightmost) {
//         free(rightmost);
//         parent->right = NULL;
//     } else if (parent->left == rightmost) {
//         free(rightmost);
//         parent->left = NULL;
//     }
    
//     return root;
// } 
