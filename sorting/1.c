#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

// Insert at front
void insertAtFront(struct Node *head, int value) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;

    // If list is not empty, update previous head
    if (head != NULL)
        (head)->prev = newNode;

    // Move head to new node
    head = newNode;
}

// Display list forward
void display(struct Node *head) {
    struct Node *temp = head;
    printf("List: ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node *head = NULL;

    insertAtFront(head, 10);
    insertAtFront(head, 20);
    insertAtFront(head, 30);

    display(head);

    return 0;
}
