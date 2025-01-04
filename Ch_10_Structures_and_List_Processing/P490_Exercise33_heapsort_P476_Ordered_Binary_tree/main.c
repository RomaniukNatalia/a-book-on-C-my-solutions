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

int main(){
  BTREE b = NULL;
  DATA a[] = {9,4,15,8,2,7,3,12,6,8,17,9};
  int size = sizeof(a)/sizeof(a[0]);
  b = create_tree(a, size);
  
  printf("\nINorder binary traversal:\n");
  inorder(b);
  printf("\nPREorder binary traversal:\n");
  preorder(b);
  printf("\nPOSTorder binary traversal:\n");
  postorder(b);
  printf("\nPrinting of the binary tree (heap) with INorder binary traversal:\n");
  print_tree(b, 5);
  
  printf("\nThe binary tree contains %d nodes.\n", count_nodes(b));
  printf("Number of nodes with value 8: %d\n", count_nodes_with_value(b, 8));

  printf("\nLeaf nodes: ");
  print_leaf_nodes(b);
  printf("\n");

  BTREE rightmost = find_rightmost_leaf(b);
  printf("\nRightmost leaf node is: %d\n", rightmost->d);

  
  DATA *sorted_array;
  sorted_array = malloc(size * sizeof(DATA));
  heapsort(b, sorted_array, size);
  printf("\nSorted array by heap sort:\n");
  for (int i = 0; i < size; i++){
    printf("%d, ", *(sorted_array + i));
  }

  BTREE sb = create_tree(sorted_array, size);
  printf("\n\nINorder binary traversal:\n");
  inorder(sb);
  printf("\nPREorder binary traversal:\n");
  preorder(sb);
  printf("\nPOSTorder binary traversal:\n");
  postorder(sb);
  printf("\nPrinting of the binary tree (heap) with INorder binary traversal \nthat was created from sorted array:\n");
  print_tree(sb, 5);

  free(sorted_array);

    putchar('\n');
    return 0;
}

//gcc main.c tree.c
//./a.out 
