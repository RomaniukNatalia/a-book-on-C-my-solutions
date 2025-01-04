#include "list.h"

int main(){
    DATA dar[] ={{"Susan Peterson", 20, 55}, 
                {"Erica Stuart", 45, 80},     
                {"Sara Rowling", 25, 55}, 
                {"Donald Duck", 10, 35},
                {"John Smith", 35, 88}}; 
    LINK h;
    h = create_l(dar, 5);
    int count_p = 0;
    printf("\nThe resulting list h is:");
    print_list(h);
    printf("\nThis list has %d elements,", count(h));
    count_people(h, 25, 55, &count_p);
    printf("\nThis list has %d element(s) with age %d (years) and weight %d (kg),\n", count_p, 25, 55);

    sort_age(h);
    printf("\nThe resulting sorted list h according to its age values:");
    print_list(h);
    printf("\n");

    sort_name(h);
    printf("\nThe resulting sorted list h according to its name values:");
    print_list(h);
    printf("\n");

    sort(h, compare);
    printf("\nThe resulting sorted list h according to its name, age and weight values:");
    print_list(h);
    printf("\n");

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

