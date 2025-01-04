#include "tree.h"

// int main() {
//     //DATA a[] = {10, 5, 15, 3, 7, 12, 18};
//     //DATA a[] = {0,1,2,3,4,5,6,7,8,9};
//     DATA a[] = {8,4,15,2,6,8,17};
//     int size = sizeof(a) / sizeof(a[0]);

//     BTREE root = create_tree(a, size);

//     printf("Inorder traversal:\n");
//     inorder(root);
//     printf("\n");

//     printf("Preorder traversal:\n");
//     preorder(root);
//     printf("\n");

//     printf("Postorder traversal:\n");
//     postorder(root);
//     printf("\n");

//     printf("Tree structure:\n");
//     print_tree(root, 10);

//     return 0;
// }

int main(){
  BTREE b;
  DATA a[] = {8,4,15,2,6,8,17};
  int size = sizeof(a) / sizeof(a[0]);
  b = create_tree(a, size);

  printf("\nINorder binary traversal:\n");
  inorder(b);
  printf("\nPREorder binary traversal:\n");
  preorder(b);
  printf("\nPOSTorder binary traversal:\n");
  postorder(b);
  printf("\nPrinting of the binary tree:\n");
  print_tree(b, 5);
  
  printf("\nThe binary tree contains %d nodes.\n", count_nodes(b));
  printf("Number of nodes with value 17: %d\n", count_nodes_with_value(b, 17));

  printf("\nLeaf nodes: ");
  print_leaf_nodes(b);
  printf("\n");

  // Create an array to store the sorted values
  DATA key[size];
  int index = 0;
  // Fill the array using inorder traversal
  inorder_to_array(b, key, &index);
  // Print the sorted array
  printf("\nSorted array using inorder traversal:\n");
  for (int i = 0; i < size; i++)
  {
    printf("%d ", key[i]);
  }
  printf("\n");

  //print_tree(b, 10);
  //inorder_print(b, 0);
    putchar('\n');
    return 0;
}

//gcc main.c tree.c
//./a.out 
