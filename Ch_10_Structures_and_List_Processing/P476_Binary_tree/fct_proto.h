void inorder(BTREE root);
void preorder(BTREE root);
void postorder(BTREE root);

BTREE new_node(void);
BTREE init_node(DATA d1, BTREE p1, BTREE p2);
BTREE create_tree(DATA a[], int i, int size);
void print_tree(BTREE root, int space);
void tree_print_traversal(BTREE root, int space, void traversal_function(BTREE root));
