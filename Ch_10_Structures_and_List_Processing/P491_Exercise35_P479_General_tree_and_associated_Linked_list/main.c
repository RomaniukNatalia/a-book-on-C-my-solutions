#include "gtree.h"

// int main() {
//     PAIR edges[] = {{0, 1}, {1, 2}, {1, 3}, {3, 4}, {3, 5}};
//     DATA d[] = {'A', 'B', 'C', 'D', 'E', 'F'};
//     int n = 5;
//     GTREE t[6];
//     buildtree(edges, d, n, t);

//     int max_level = -1;
//     DATA max_leaf;
//     find_max_level_leaf(t, 0, 0, &max_level, &max_leaf);

//     printf("Maximum level leaf node: %c at level %d\n", max_leaf, max_level);
//     return 0;
// }

int main(){
  PAIR edges[] = {{0, 1}, {1, 2}, {2, 3}, {3, 4}, {4, 5}, {2, 6}, {6, 7}, {6, 8}};
  DATA d[] = {'\0', 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h'};
  int n = 9; // Number of nodes
  GTREE t[9];
  buildtree(edges, d, n, t);

//   GTREE t[9];
//   t[0] = init_gnode('a', 1, NULL);
//   t[1] = init_gnode('b', 2, NULL);
//   t[1] -> sib = init_gnode('f', 6, NULL);
//   t[1] -> sib -> sib = init_gnode('h', 8, NULL);
//   t[2] = init_gnode('c', 3, NULL);
//   t[2] -> sib = init_gnode('d', 4, NULL);
//   t[2] -> sib -> sib = init_gnode('e', 5, NULL);
//   t[3] = NULL; 
//   t[4] = NULL; 
//   t[5] = NULL; 
//   t[6] = init_gnode('g', 7, NULL);
//   t[7] = NULL; 
//   t[8] = NULL; 

  printf("\nPREorder binary traversal:\n");
  preorder_g(t, 0);
  putchar('\n');

  printf("\nPOSTorder binary traversal:\n");
  postorder_g(t, 0);
  putchar('\n');

  int max_level = -1;
  DATA max_leaf;
  find_max_level_leaf(t, 0, 0, &max_level, &max_leaf);

  printf("Maximum level leaf node: %c at level %d\n", max_leaf, max_level);

  putchar('\n');
  return 0;
}
//gcc main.c gtree.c
