#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

// Insert at beginning
void insertAtBeginning(int x) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = x;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    } else {
        struct Node* temp = head;
        while (temp->next != head)
            temp = temp->next;

        newNode->next = head;
        temp->next = newNode;
        head = newNode;
    }

    printf("%d inserted at beginning\n", x);
}

// Insert at end
void insertAtEnd(int x) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = x;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    } else {
        struct Node* temp = head;
        while (temp->next != head)
            temp = temp->next;

        temp->next = newNode;
        newNode->next = head;
    }

    printf("%d inserted at end\n", x);
}

// Insert at specific position (1-based)
void insertAtPosition(int pos, int x) {
    if (pos == 1) {
        insertAtBeginning(x);
        return;
    }

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = x;

    struct Node* temp = head;
    for (int i = 1; i < pos - 1; i++) {
        if (temp->next == head) {
            printf("Position out of range\n");
            free(newNode);
            return;
        }
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;
    printf("%d inserted at position %d\n", x, pos);
}

// Delete from beginning
void deleteFromBeginning() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node* temp = head;

    if (temp->next == head) {
        printf("%d deleted from beginning\n", temp->data);
        free(temp);
        head = NULL;
        return;
    }

    struct Node* last = head;
    while (last->next != head)
        last = last->next;

    head = head->next;
    last->next = head;

    printf("%d deleted from beginning\n", temp->data);
    free(temp);
}

// Delete from end
void deleteFromEnd() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node* temp = head;

    if (temp->next == head) {
        printf("%d deleted from end\n", temp->data);
        free(temp);
        head = NULL;
        return;
    }

    struct Node* prev = NULL;
    while (temp->next != head) {
        prev = temp;
        temp = temp->next;
    }

    prev->next = head;
    printf("%d deleted from end\n", temp->data);
    free(temp);
}

void deleteAtPosition(int pos)
{
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    // Deleting first node
    if (pos == 1) {
        deleteFromBeginning();
        return;
    }

    // temp will reach the node BEFORE the node to be deleted
    struct Node* temp = head;
    while (pos > 2) {
        temp = temp->next;
        pos--;

        // Position out of range
        if (temp->next == head) {
            printf("Position out of range\n");
            return;
        }
    }

    // temp2 = node to be deleted
    struct Node* temp2 = temp->next;

    // Link skip the node
    temp->next = temp2->next;

    printf("%d deleted\n", temp2->data);
    free(temp2);
    temp2 = NULL;
}


// Display circular linked list
void display() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node* temp = head;
    printf("Circular List: ");

    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("\n");
}

int main() {
    insertAtBeginning(10);
    insertAtEnd(20);
    insertAtEnd(30);
    display();

    insertAtPosition(2, 99);
    display();

    deleteAtPosition(3);
    display();

    deleteFromBeginning();
    display();

    deleteFromEnd();
    display();

    return 0;
}
