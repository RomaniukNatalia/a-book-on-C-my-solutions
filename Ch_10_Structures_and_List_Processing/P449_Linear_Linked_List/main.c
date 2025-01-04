#include "list.h"

int main(){
    LINK h, g, k;
    h = string_to_list("ABC");
    printf("\nThe resulting list h is\n");
    print_list(h);
    printf("\nThis list has %d elements,\n", count(h));

    g = string_to_list("DEFGH");
    printf("\nThe resulting list g is\n");
    print_list(g);
    printf("\nThis list has %d elements,\n", count(g));

    concatenate(h, g);
    printf("\nThe resulting concatenated list is\n");
    print_list(h);
    printf("\nThis list has %d elements,\n", count(h));

    // delete_list(g);
    // printf("\nAfter delete g. The resulting list g is\n");
    // print_list(g);
    // printf("\nThis list has %d elements,\n", count(g));
    // print_list(h);
    // printf("\nThis list has %d elements,\n", count(h));

    delete_list(h);
    printf("\nAfter delete h. The resulting list g is\n");
    print_list(g);
    printf("\nThis list has %d elements,\n", count(g));
    printf("\nAfter delete h. The resulting list h is\n");
    print_list(h);
    printf("\nThis list has %d elements,\n", count(h));

    // k = string_to_list("12346");
    // insert(h, h ->next, k);
    // printf("\nThe resulting inserted list is\n");
    // print_list(h);
    // printf("\nThis list has %d elements,\n", count(h));
    // print_list(k);
    // printf("\nThis list has %d elements,\n", count(k));

    // delete_list(k);
    // printf("After delete. The resulting list is\n");
    // print_list(k);
    // printf("\nThis list has %d elements,\n", count(k));

    //delete_list(h);
    // printf("After delete. The resulting list is\n");
    // print_list(h);
    // printf("\nThis list has %d elements,\n", count(h));

    

    // ELEMENT *head = malloc(sizeof(ELEMENT));
    // head -> d = 'n';
    // head -> next = NULL;

    // head -> next = malloc(sizeof(ELEMENT));
    // head -> next -> d = 'e';
    // head -> next -> next = NULL;

    // head -> next -> next = malloc(sizeof(ELEMENT));
    // head -> next -> next -> d = 'w';
    // head -> next -> next -> next = NULL;

    return 0;
}

/* List creation using recursion. */
LINK string_to_list(char s[]){
    LINK head;
    if(s[0] == '\0'){
        return NULL;
    }else{
        head = malloc(sizeof(ELEMENT));
        head -> d = s[0];
        head -> next = string_to_list(s + 1);
        return head;
    }
}

/* List creation using iteration.*/
LINK s_to_l(char s[]){
    LINK head = NULL, tail;
    int i;
    if(s[0] != '\0'){
        head = malloc(sizeof(ELEMENT)); /*first element*/
        head -> d = s[0];
        tail = head;
        for(i = 1; s[i] != '\0'; ++i){   /*add to tail*/
            tail -> next = malloc(sizeof(ELEMENT));
            tail = tail -> next;
            tail -> d = s[i]; 
        }
        tail -> next = NULL; /*end element*/
    }
    return head;
}    

/*Count a list recursively.*/
int count(LINK head){
    if(head == NULL){
        return 0;
    }else{
        return (1 + count(head -> next));
    }
}

/*Count a list iteratively.*/
int count_it(LINK head){
    int cnt = 0;
    for( ; head != NULL; head = head -> next){
        ++cnt;
    }
    return cnt;
}

/*Print a list recursively.*/
void print_list(LINK head){
    if(head == NULL){
        printf("NULL");
    }else{
        printf("%c -> ", head -> d);
        print_list(head -> next);
    }
}

/*Concatenate list a and b with a as head.*/
void concatenate(LINK a, LINK b){
    assert(a != NULL);
    if(a -> next == NULL){
        a -> next = b;
    }else{
        concatenate(a -> next, b);
    }
}

/*Inserting an element in a linked list.*/
void insert(LINK p1, LINK p2, LINK q){
    assert(p1 -> next == p2);
    p1 -> next = q;
    q -> next = p2;
}

/*Recursive deletion of a list.*/
void delete_list(LINK head){
    if(head != NULL){
        delete_list(head -> next);
        free(head);     /*release storage */
    }
}

