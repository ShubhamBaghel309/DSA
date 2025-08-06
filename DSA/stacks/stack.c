#include<stdio.h>

int N = 5;
int stack[100];
int top = -1;

void push(int x) {
    printf("Enter the data: ");
    scanf("%d", &x);
    if (top == N - 1) {
        printf("Overflow\n");
    }
    else {
        top++;
        stack[top] = x;
    }
}

int pop() {
    int item;
    if (top == -1) {
        printf("Underflow\n");
    }
    else {
        item = stack[top];
        top--;
        return item;
    }
}

void display() {
    int i;
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements:\n");
    for (i = top; i >= 0; i--) {
        printf("%d\n", stack[i]);
    }
}

void peek() {
    if (top == -1) {
        printf("Stack is empty\n");
    }
    else {
        printf("Top element: %d\n", stack[top]);
    }
}

int main() {
    int ch;
    do {
        printf("Enter the operation you want to perform:\n1. Push\n2. Pop\n3. Peek\n4. Display\n0. Exit\n");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 0:
                printf("Exiting program\n");
                break;

            default:
                printf("Invalid choice\n");
        }
    } while (ch != 0);
    return 0;
}
