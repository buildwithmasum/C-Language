#include <stdio.h>
#include <stdlib.h>

#define MAX 5   // size of circular queue

int queue[MAX];
int front = -1, rear = -1;

// Function to insert element (ENQUEUE)
void enqueue(int x) {
    if ((front == 0 && rear == MAX - 1) || (rear + 1 == front)) {
        printf("Queue Overflow (Circular Queue is full)\n");
        return;
    }

    if (front == -1) {  // First element
        front = rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }

    queue[rear] = x;
    printf("%d inserted\n", x);
}

// Function to delete element (DEQUEUE)
int dequeue() {
    if (front == -1) {
        printf("Queue Underflow (Circular Queue is empty)\n");
        return -1;
    }

    int value = queue[front];

    if (front == rear) {
        // Queue becomes empty
        front = rear = -1;
    } else {
        front = (front + 1) % MAX;
    }

    printf("%d deleted\n", value);
    return value;
}

// Function to display circular queue
void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }

    printf("Circular Queue elements: ");
    
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);  // Queue becomes full
    display();

    dequeue();
    dequeue();
    display();

    enqueue(60);
    enqueue(70);
    display();

    return 0;
}
