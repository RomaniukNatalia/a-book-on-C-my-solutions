#include "list.h"

int main() {
    LINK head = NULL;

    // Create some DATA elements
    DATA data1 = {"Alice", 25, 55};
    DATA data2 = {"Bob", 30, 75};
    DATA data3 = {"Alice", 25, 55}; // Duplicate
    DATA data4 = {"Charlie", 35, 85};

    // Insert elements into the list
    insert(&head, data1);
    insert(&head, data2);
    insert(&head, data3);
    insert(&head, data4);

    printf("List after insertion:\n");
    print_list(head);

    // Delete an element from the list
    delete(&head, data2);

    printf("\nList after deletion of Bob:\n");
    print_list(head);

    // Delete duplicate elements
    del_dupl(&head);

    printf("\nList after deleting duplicates:\n");
    print_list(head);
    printf("\n");

    return 0;
}

/*The iterative routine for insertion in a doubly linked list*/
void insert(LINK *head, DATA data) {
    // Create a new node
    LINK new_node = (LINK)malloc(sizeof(ELEMENT));
    new_node->d = data;
    new_node->next = NULL;
    new_node->prev = NULL;

    // If the list is empty, make the new node the head
    if (*head == NULL) {
        *head = new_node;
        return;
    }

    // Traverse to the end of the list
    LINK current = *head;
    while (current->next != NULL) {
        current = current->next;
    }

    // Insert the new node at the end
    current->next = new_node;
    new_node->prev = current;
}

void delete(LINK *head, DATA data) {
    // If the list is empty, return
    if (*head == NULL) {
        return;
    }

    // Traverse the list to find the node to delete
    LINK current = *head;
    while (current != NULL && (strcmp(current->d.name, data.name) != 0 || 
                                        current->d.age != data.age || 
                                        current->d.weight != data.weight)) {
        current = current->next;
    }

    // If the node was not found, return
    if (current == NULL) {
        return;
    }

    // If the node to delete is the head
    if (current == *head) {
        *head = current->next;
    }

    // Update the pointers
    if (current->prev != NULL) {
        current->prev->next = current->next;
    }
    if (current->next != NULL) {
        current->next->prev = current->prev;
    }

    // Free the memory
    free(current);
}

void del_dupl(LINK *head) {
    if (*head == NULL) {
        return;
    }

    LINK current = *head;
    while (current != NULL) {
        LINK runner = current->next;
        while (runner != NULL) {
            if (strcmp(current->d.name, runner->d.name) == 0 && 
                        current->d.age == runner->d.age && 
                        current->d.weight == runner->d.weight) {
                // Duplicate found, remove it
                LINK duplicate = runner;
                runner = runner->next;

                if (duplicate->prev != NULL) {
                    duplicate->prev->next = duplicate->next;
                }
                if (duplicate->next != NULL) {
                    duplicate->next->prev = duplicate->prev;
                }

                free(duplicate);
            } else {
                runner = runner->next;
            }
        }
        current = current->next;
    }
}

// Function to print the list
void print_list(LINK head) {
    LINK current = head;
    while (current != NULL) {
        printf("Name: %s, Age: %d, Weight: %d\n", current->d.name, current->d.age, current->d.weight);
        current = current->next;
    }
}