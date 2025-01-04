#include "list.h"

int main(){
    DATA dar[] ={{"Susan Peterson", 20, 55}, 
                {"Erica Stuart", 45, 80},     
                {"Sara Rowling", 25, 55}, 
                {"Donald Duck", 10, 35},
                {"John Smith", 35, 88}}; 
    DATA gar[] ={{"Micky Mouse", 20, 55}, 
                {"Chingiz Khan", 45, 80},     
                {"Zara Tustra", 25, 55}};            
    LINK h, g, gh;

    // Creating a new element
    LINK el = create_element("Zara Monetti", 25, 55);
    
    h = create_l(dar, 5);
    g = create_l(gar, 3);
    int count_p = 0;
    printf("\nThe resulting list h is:");
    print_list_it(h);
    printf("\nThis list has %d elements,", count(h));
    count_people(h, 25, 55, &count_p);
    printf("\nThis list has %d element(s) with age %d (years) and weight %d (kg),\n\n", count_p, 25, 55);

    count_p = 0;
    insert_head(&h, el);
    printf("\nThe list h after inserting the first element el:");
    print_list_it(h); //infinite list
    printf("\nThis list has %d elements,", count(h));
    count_people(h, 25, 55, &count_p);
    printf("\nThis list has %d element(s) with age %d (years) and weight %d (kg),\n\n", count_p, 25, 55);
    printf("\n");

    // Creating a new element
    LINK el2 = create_element("John Doe", 30, 70);
    
    count_p = 0;
    insert_tail(&h, el2);
    printf("\nThe list h after inserting the tail element el2:");
    print_list(h);
    printf("\nThis list has %d elements,", count(h));
    count_people(h, 30, 70, &count_p);
    printf("\nThis list has %d element(s) with age %d (years) and weight %d (kg),\n\n", count_p, 30, 70);
    printf("\n");

    // Creating a new element
    LINK el3 = create_element("Lilly Benneth", 35, 65);
    int i = 2;    
    insert_first(&h, dar[i], el3);
    count_p = 0;
    printf("\nThe list h after inserting an element at the first position in the list\n");
    printf("following an element storing a particular DATA item:");
    print_element(dar[i]);
    printf("\nThe list:");
    print_list(h);
    printf("\nThis list has %d elements,", count(h));
    count_people(h, el3->d.age, el3->d.weight, &count_p);
    printf("\nThis list has %d element(s) with age %d (years) and weight %d (kg),\n\n", 
            count_p, el3->d.age, el3->d.weight);
    printf("\n");

    // Create some elements
    LINK e4 = create_element("Alice", 30, 60);
    LINK e5 = create_element("Bob", 25, 70);
    LINK e6 = create_element("Charlie", 35, 80);
    // Insert elements at different positions
    insert_generalized(&h, e4, 0); // Insert at head
    insert_generalized(&h, e5, 5); // Insert at position 5
    insert_generalized(&h, e6, 15);; // Insert at tail (position larger than list length)
    // Print the list
    printf("\nThe list:");
    print_list(h);
    printf("\nThis list has %d elements,", count(h));
    printf("\n");
    
    return 0;
}

// Helper function to create a new element
LINK create_element(char *name, int age, int weight) {
    LINK new_element = (LINK)malloc(sizeof(ELEMENT));
    if (new_element == NULL) {
        printf("Memory allocation failed\n");
        return NULL;
    }
    strcpy(new_element->d.name, name);
    new_element->d.age = age;
    new_element->d.weight = weight;
    new_element->next = NULL;
    return new_element;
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
    if (iscycle(head)) {
        printf("Cycle detected.\n");
        return;
    } 
    LINK h = head;
    if(head != NULL){
        print_element(head -> d);
        print_list(head -> next);
    }
}

/*Print a list iteratively.*/
void print_list_it(LINK head){
    if (iscycle(head)) {
        printf("Cycle detected.\n");
        return;
    } 
    for( ; head != NULL; head = head -> next){
        print_element(head -> d);
    }
}


int iscycle(LINK head) {
    if (head == NULL) return 0;

    LINK slow = head;
    LINK fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            return 1; // Cycle detected
        }
    }
    return 0; // No cycle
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

int cmp_age(const  void  *vp,  const  void  *vq){
  const  ELEMENT  *p  =  vp;
  const  ELEMENT  *q  =  vq;
  double  diff = - p->d.age + q->d.age;
  return ((diff >= 0.0) ? ((diff > 0.0) ? -1 : 0) : +1);
}

int cmp_name(const  void  *vp,  const  void  *vq){
  const  ELEMENT  *p  =  vp;
  const  ELEMENT  *q  =  vq;
  return strcmp(p->d.name, q->d.name);
}

int cmp_weight(const  void  *vp,  const  void  *vq){
  const  ELEMENT  *p  =  vp;
  const  ELEMENT  *q  =  vq;
  double  diff =  - p->d.weight + q->d.weight;
  return ((diff >= 0.0) ? ((diff > 0.0) ? -1 : 0) : +1);
}

int compare(const  void  *vp,  const  void  *vq){
    return (cmp_name(vp, vq) && cmp_age(vp, vq) && cmp_weight(vp, vq));
}

void sort(LINK head, int cmp(const  void  *vp,  const  void  *vq)) {
    int n = count(head);
    if (n <= 1) return; // No need to sort if the list is empty or has one element

    // Create an array to hold the elements
    ELEMENT *arr = malloc(n * sizeof(ELEMENT));
    LINK current = head;
    for (int i = 0; i < n; i++) {
        arr[i] = *current;
        current = current->next;
    }

    // Sort the array
    qsort(arr, n, sizeof(ELEMENT), cmp);

    // Convert the array back to a linked list
    current = head;
    for (int i = 0; i < n; i++) {
        *current = arr[i];
        if (i < n - 1) {
            current->next = &arr[i + 1];
        } else {
            current->next = NULL;
        }
        current = current->next;
    }

    free(arr);
}

void sort_age(LINK head){
    sort(head, cmp_age);
}

void sort_name(LINK head){
    sort(head, cmp_name);
}

/*Concatenate list a and b with a as head.*/
// void concatenate(LINK a, LINK b){
//     assert(a != NULL);
//     if(a -> next == NULL){
//         a -> next = b;
//     }else{
//         concatenate(a -> next, b);
//     }
// }

/*
Modified concatenate list a and b with a as head checking if the list is 
already circular and avoiding creating an infinite loop.
We will modify the concatenate function to avoid creating a cycle by ensuring 
the last node of the first list points to the head of the second list only 
if they are not the same list.
*/
// void concatenate(LINK a, LINK b) {
//     assert(a != NULL);
//     if (a == b) {
//         printf("Cannot concatenate the list with itself.");
//         return;
//     }
//     LINK temp = a;
//     while (temp->next != NULL) {
//         temp = temp->next;
//     }
//     temp->next = b;
// }
/*M odify c o n c a te n a te () so that it returns the address o f the head o f the resulting
list. Also, if the first list is NULL, it should return the second list. Have it test to see
if both lists are the same. If they are, a cycle will result, and the program should
return a warning to that effect. (See exercises 5 and 6 above.)*/
LINK concatenate(LINK a, LINK b) {
    if (a == NULL) return b;
    if (b == NULL) return a;
    if (a == b) {
        printf("Cannot concatenate the list with itself.");
        return a; // Return a to avoid undefined behavior
    }
    LINK temp = a;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = b;
    return a;
}

/*Concatenate list a and b with a as head recurrently.*/
LINK concatenate_rec(LINK a, LINK b) {
    if (a == NULL) return b;
    if (b == NULL) return a;
    if (a == b) {
        printf("Cannot concatenate the list with itself.");
        return a; // Return a to avoid undefined behavior
    }
    if (a->next == NULL) {
        a->next = b;
    } else {
        concatenate_rec(a->next, b);
    }
    return a; // Ensure the function returns the head of the concatenated list
}


LINK copyList(LINK head) {
    if (head == NULL) return NULL;
    LINK newHead = (LINK)malloc(sizeof(ELEMENT));
    newHead->d = head->d;
    newHead->next = NULL;

    LINK current = newHead;
    LINK temp = head->next;
    while (temp != NULL) {
        current->next = (LINK)malloc(sizeof(ELEMENT));
        current = current->next;
        current->d = temp->d;
        current->next = NULL;
        temp = temp->next;
    }
    return newHead;
}

LINK copy_cat(LINK a, LINK b) {
    if (a == NULL) return copyList(b);
    if (b == NULL) return copyList(a);

    LINK newA = copyList(a);
    LINK newB = copyList(b);

    LINK temp = newA;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newB;

    return newA;
}


/*Inserting an element in a linked list.*/
void insert(LINK p1, LINK p2, LINK q){
    assert(p1 -> next == p2);
    p1 -> next = q;
    q -> next = p2;
}

/*Inserting an element at the head of the list.*/
void insert_head(LINK *p1, LINK q) {
    q->next = *p1;
    *p1 = q;
}


/*Inserting an element at the tail of the list.*/
void insert_tail(LINK *p, LINK q) {
    if (*p == NULL) {
        *p = q;
        q->next = NULL;
        return;
    }
    LINK temp = *p;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = q;
    q->next = NULL;
}

/*Inserting an element at the first position in the list
following an element storing a particular DATA item.*/
void insert_first(LINK *p, DATA item, LINK q) {
    if (*p == NULL) {
        insert_tail(p, q);
        return;
    }
    LINK temp = *p;
    while (temp != NULL && 
            (strcmp(temp->d.name, item.name) != 0 || 
            temp->d.age != item.age ||
            temp->d.weight != item.weight)) {
        temp = temp->next;
    }
    if (temp != NULL) {
        q->next = temp->next;
        temp->next = q;
    } else {
        // If the item is not found, insert at the tail
        insert_tail(p, q);
    }
}

/*The insertion function that inserts an element in the nth position in a list, 
where 0 means the element is placed at the head of the list. If n is larger 
than the length of the list, insert the element at the tail of the list.*/
void insert_generalized(LINK *p, LINK q, int n){
    if (n <= 0 || *p == NULL) {
        // Insert at the head
        insert_head(p, q);
        return;
    }

    LINK temp = *p;
    int count = 0;

    // Traverse the list to find the nth position or the end of the list
    while (temp->next != NULL && count < n - 1) {
        temp = temp->next;
        count++;
    }

    if (temp->next == NULL) {
        // If we reached the end of the list, insert at the tail
        insert_tail(p, q);
    } else {
        // Insert at the nth position
        q->next = temp->next;
        temp->next = q;
    }
}

/*Recursive deletion of a list.*/
void delete_list(LINK head){
    if(head != NULL){
        delete_list(head -> next);
        free(head);     /*release storage */
    }
}

