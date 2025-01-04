void inorder(BTREE root);
void preorder(BTREE root);
void postorder(BTREE root);

BTREE new_node(DATA d);
BTREE insert(BTREE root, DATA d);
BTREE create_tree(DATA a[], int size);
void print_tree(BTREE root, int space);

/*Count the number of nodes*/
int count_nodes(BTREE root);
/*Count the number of nodes having a particular value*/
int count_nodes_with_value(BTREE root, DATA d1);
/*Print out the value of only leaf nodes*/
void print_leaf_nodes(BTREE root);


// Helper function for inorder traversal to store values in an array
void inorder_to_array(BTREE root, DATA key[], int *index);