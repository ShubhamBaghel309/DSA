#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void add_At_Beg(int x, struct node **head);
void add_at_end(struct node **head, int data);
void print(struct node *head);
void delete_at_beginning(struct node **head);
void delete_at_end(struct node **head);
void delete_at_position(struct node **head, int pos);

int main() {
    struct node *head = NULL, *newnode, *temp;
    int choice = 1, count = 0;

    while (choice) {
        printf("\nChoose operation:\n");
        printf("1. Add node at beginning\n");
        printf("2. Add node at end\n");
        printf("3. Delete node at beginning\n");
        printf("4. Delete node at end\n");
        printf("5. Print linked list\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int data;
                printf("Enter data to add at beginning: ");
                scanf("%d", &data);
                add_At_Beg(data, &head);
                break;
            }
            case 2: {
                int data;
                printf("Enter data to add at end: ");
                scanf("%d", &data);
                add_at_end(&head, data);
                break;
            }
            case 3:
                delete_at_beginning(&head);
                break;
            case 4:
                delete_at_end(&head);
                break;
            case 5:
                print(head);
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice. Please enter a valid option.\n");
        }
    }

    // Free the memory
    temp = head;
    while (temp != NULL) {
        struct node *to_free = temp;
        temp = temp->next;
        free(to_free);
    }

    return 0;
}

void add_At_Beg(int x, struct node **head) {
    struct node *temp;
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = x;
    temp->next = *head;
    *head = temp;
}

void add_at_end(struct node **head, int data) {
    struct node *temp2, *temp;
    temp2 = (struct node *)malloc(sizeof(struct node));
    temp2->data = data;
    temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = temp2;
    temp2->next = NULL;
}

void print(struct node *head) {
    struct node *temp;
    temp = head;
    printf("Linked list: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void delete_at_beginning(struct node **head) {
    if (*head == NULL) {
        printf("Linked list is empty. Deletion not possible.\n");
        return;
    }
    struct node *temp = *head;
    *head = (*head)->next;
    free(temp);
}

void delete_at_end(struct node **head) {
    if (*head == NULL) {
        printf("Linked list is empty. Deletion not possible.\n");
        return;
    }
    struct node *temp = *head, *prev = NULL;
    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }
    if (prev == NULL) {
        // Only one node in the list
        free(temp);
        *head = NULL;
    } else {
        prev->next = NULL;
        free(temp);
    }
}
void delete_at_position(struct node **head, int pos) {
    if (*head == NULL) {
        printf("Linked list is empty. Deletion not possible.\n");
        return;
    }

    struct node *temp = *head, *prev = NULL;

    // If head needs to be removed
    if (pos == 0) {
        *head = temp->next; // Changed head
        free(temp); // Free the old head
        return;
    }

    // Find previous node of the node to be deleted
    for (int i = 0; temp != NULL && i < pos; i++) {
        prev = temp;
        temp = temp->next;
    }

    // If position is more than number of nodes
    if (temp == NULL || temp->next == NULL) {
        printf("Position out of range. Deletion not possible.\n");
        return;
    }

    // Unlink the node from linked list
    prev->next = temp->next;

    // Free the memory
    free(temp);
}
