void inorder(BTREE root);
void preorder(BTREE root);
void postorder(BTREE root);

BTREE new_node(void);
BTREE init_node(DATA d1, BTREE p1, BTREE p2);
BTREE create_tree(DATA a[], int i, int size);
void print_tree(BTREE root, int space);

/*Count the number of nodes*/
int count_nodes(BTREE root);
/*Count the number of nodes having a particular value*/
int count_nodes_with_value(BTREE root, DATA d1);
/*Print out the value of only leaf nodes*/
void print_leaf_nodes(BTREE root);

BTREE find_rightmost_leaf(BTREE root);
BTREE delete_root_and_replace(BTREE root);
