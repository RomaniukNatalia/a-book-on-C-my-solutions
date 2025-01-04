void inorder(BTREE root);
void preorder(BTREE root);
void postorder(BTREE root);

BTREE new_node(DATA d);
BTREE insert_heap(BTREE root, DATA d);
BTREE create_tree(DATA a[], int size);
void print_tree(BTREE root, int space);

/*Count the number of nodes*/
int count_nodes(BTREE root);
/*Count the number of nodes having a particular value*/
int count_nodes_with_value(BTREE root, DATA d1);
/*Print out the value of only leaf nodes*/
void print_leaf_nodes(BTREE root);

/*The function that finds the rightmost leaf node*/
BTREE find_rightmost_leaf(BTREE root);
/*The function that deletes the root node of a binary tree and 
replaces the root with the rightmost leaf node*/
BTREE delete_root_and_replace(BTREE root);
/*The function that 
3) Compares the root value to both children and exchange with the smaller of the two values.
4) Continues to exchange values until the current node is smaller in value than its children.*/
BTREE compare_and_exchange(BTREE root);
/*
Given a heap.
1) Delete the root, placing it in an output array as the smallest element.
2) Take the rightmost leaf node and make it the new root.
3) Compare the root value to both children and exchange with the smaller of the two values.
4) Continue to exchange values until the current node is smaller in value than its children.
Repeat these steps until the tree is empty and the array has the original tree values in sorted order.
*/
void heapsort(BTREE heap, DATA *arr, int size);

// Get the height of the tree
int tree_height(BTREE root);
// Prints the nodes in the tree having a level = level_no
void print_level(BTREE root, int level_no);
//Print out the nodes of a binary tree in level order (breadth-first traversal).
void print_tree_level_order(BTREE root);

