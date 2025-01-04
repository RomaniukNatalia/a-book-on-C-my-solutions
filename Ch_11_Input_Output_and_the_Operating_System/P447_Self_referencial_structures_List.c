#include <stdio.h>

struct list {
  int data;
  struct list *next;
} a;

int main(void){
    struct list a, b, c, i;
    a.data = 1;
    b.data = 2;
    c.data = 3;
    a.next = b.next = c.next = NULL;

    a.next = &b;
    b.next = &c;

    printf("\n%d", a.data);
    printf("\n%d", a.next -> data);
    printf("\n%d", (a.next -> next -> data));
    printf("\n");
    //i = a;
    // while (a.next !=NULL){
    //     printf("\n%d", a.data);
    //     a.next++;
    // }
    
    return   0;
}
