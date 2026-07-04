#include <stdio.h>
#include <stdlib.h>
#define MAX 5   // Size of stack

int stack[MAX];
int top = -1;

// Function to insert element (PUSH)
void push(int x) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    top++;
    stack[top] = x;
    printf("%d pushed into stack\n", x);
}

// Function to remove element (POP)
int pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }
    int value = stack[top];
    top--;
    printf("%d popped from stack\n", value);
    return value;
}

// Function to display stack
void display() {
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements are:\n");
    for (int i = top; i >= 0; i--) {
        printf("%d\n", stack[i]);
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    display();
    
    pop();
    display();
    
    return 0;
}
