#include "list.h"

int main(){
    DATA dar[] ={{"Susan Peterson", 25, 55}, 
                {"John Smith", 45, 80},     
                {"Johan Rowling", 25, 55}, 
                {"Donald Duck", 25, 55},
                {"John Smith", 35, 88}}; 
    LINK h;
    h = create_l(dar, 5);
    int count_p = 0;
    printf("\nThe resulting list h is:");
    print_list(h);
    printf("\nThis list has %d elements,", count(h));
    count_people(h, 25, 55, &count_p);
    printf("\nThis list has %d element(s) with age %d (years) and weight %d (kg),\n\n", count_p, 25, 55);

    

    return 0;
}

/* Function that transforms an array of such data into a linear list  using recursion.*/
LINK create_l(DATA s[], int size){
    LINK head = NULL, tail;
    int i;
    if(size != 0){
        head = malloc(sizeof(ELEMENT)); /*first element*/
        head -> d = s[0];
        tail = head;
        for(i = 1; i < size; ++i){   /*add to tail*/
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

/*Print an element of type DATA.*/
void print_element(DATA el){
    printf("\nname: %s,\tage: %d,\tweight: %d", el.name, el.age, el.weight);
}

/*Print a list recursively.*/
void print_list(LINK head){
    if(head != NULL){
        print_element(head -> d);
        print_list(head -> next);
    }
}

/*Count the number of people in list of a given weight and age recursively.*/
void count_people(LINK head, int age1, int weight1, int *cnt){
    if (head != NULL) {
        if ((head->d.age == age1) && (head->d.weight == weight1)) {
            (*cnt)++;  // Increment the value pointed to by cnt
        }
        count_people(head->next, age1, weight1, cnt);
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

