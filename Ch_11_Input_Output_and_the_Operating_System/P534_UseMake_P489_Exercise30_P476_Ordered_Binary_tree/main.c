/* See Makefile. Run the following commands in the terminal to recompile and execute the program:
make clean
make
./my_program
*/
#include "tree.h"

int main(){
  BTREE b;
  DATA a[] = {8,4,15,2,6,8,17};
  b = create_tree(a, 7);

  printf("\nINorder binary traversal:\n");
  inorder(b);
  printf("\nPREorder binary traversal:\n");
  preorder(b);
  printf("\nPOSTorder binary traversal:\n");
  postorder(b);
  printf("\nPrinting of the binary tree with POSTorder binary traversal:\n");
  print_tree(b, 5);
  
  printf("\nThe binary tree contains %d nodes.\n", count_nodes(b));
  printf("Number of nodes with value 8: %d\n", count_nodes_with_value(b, 8));

  printf("\nLeaf nodes: ");
  print_leaf_nodes(b);
  printf("\n");
  //print_tree(b, 10);
  //inorder_print(b, 0);
    putchar('\n');
    return 0;
}

//gcc main.c tree.c
//./a.out 
