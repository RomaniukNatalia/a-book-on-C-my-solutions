#include "tree.h"

int main(){
  BTREE b;
  //DATA a[] = {'G', 'D', 'I', 'D', 'F', 'D', 'D', 'A', 'C', 'E'};
  //DATA a[] = {'G', 'D', 'I', 'B', 'F', 'H', 'J', 'A', 'C', 'E'};
  DATA a[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
  //DATA a[] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};
  b = create_tree(a, 0, 10);

  printf("\nINorder binary traversal:\n");
  inorder(b);
  printf("\nPREorder binary traversal:\n");
  preorder(b);
  printf("\nPOSTorder binary traversal:\n");
  postorder(b);
  printf("\nPrinting of the binary tree:\n");
  print_tree(b, 5);
  
  printf("\nThe binary tree contains %d nodes.\n", count_nodes(b));
  printf("Number of nodes with value 'D': %d\n", count_nodes_with_value(b, 'D'));

  printf("\nLeaf nodes: ");
  print_leaf_nodes(b);
  printf("\n");

  BTREE rightmost_leaf = find_rightmost_leaf(b);
  printf("\nThe value of the rightmost leaf node: %c\n", rightmost_leaf->d);
  b = delete_root_and_replace(b);
  printf("\nPrinting of the binary tree after a removing the root node of\n a binary tree and replacing the root with the rightmost leaf node:\n");
  print_tree(b, 5);
  //print_tree(b, 10);
  //inorder_print(b, 0);
    putchar('\n');
    return 0;
}

//gcc main.c tree.c
//./a.out 
/*
The output you obtained is the result of an **inorder traversal** of the binary tree. In an inorder traversal, the nodes are visited in the following order: **left subtree, root, right subtree**.

Let's break down the tree structure and the traversal step-by-step:

1. **Tree Structure**:
   - The array `a[] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'}` is used to create the binary tree.
   - The tree is constructed as follows:
     - The root node is `0`.
     - The left child of `0` is `1`, and the right child is `2`.
     - The left child of `1` is `3`, and the right child is `4`.
     - The left child of `2` is `5`, and the right child is `6`.
     - The left child of `3` is `7`, and the right child is `8`.
     - The left child of `4` is `9`.

2. **Tree Visualization**:
   ```
           0
         /   \
        1     2
       / \   / \
      3   4 5   6
     / \
    7   8
       /
      9
   ```

3. **Inorder Traversal**:
   - Start at the root `0`.
   - Traverse the left subtree of `0`:
     - Traverse the left subtree of `1`:
       - Traverse the left subtree of `3`:
         - Visit `7` (no left or right children).
       - Visit `3`.
       - Traverse the right subtree of `3`:
         - Visit `8`.
     - Visit `1`.
     - Traverse the right subtree of `1`:
       - Visit `9`.
       - Visit `4`.
   - Visit `0`.
   - Traverse the right subtree of `0`:
     - Visit `5`.
     - Visit `2`.
     - Visit `6`.

So, the inorder traversal visits the nodes in the order: `7 3 8 1 9 4 0 5 2 6`.

Would you like to see the tree visualized in a different way or need further explanation on any part?

Source: Conversation with Copilot, 8/22/2024
(1) Binary Tree Traversal - GeeksforGeeks. https://www.geeksforgeeks.org/binary-tree-traversal/.
(2) Binary Search Tree (BST) Traversals – Inorder, Preorder, Post Order. https://www.geeksforgeeks.org/binary-search-tree-traversal-inorder-preorder-post-order/.
(3) 10.4: Binary Trees - Mathematics LibreTexts. https://math.libretexts.org/Bookshelves/Combinatorics_and_Discrete_Mathematics/Applied_Discrete_Structures_%28Doerr_and_Levasseur%29/10%3A_Trees/10.04%3A_Binary_Trees.
(4) Tree Traversals (Inorder, Preorder & Postorder) with Examples - Guru99. https://www.guru99.com/tree-traversals-inorder-preorder-and-postorder.html.
(5) Construct BST from its given level order traversal. https://www.geeksforgeeks.org/construct-bst-given-level-order-traversal/.
*/