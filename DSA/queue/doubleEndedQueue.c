#include<stdio.h>
#include<stdlib.h>
#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue_front(int); 
void enqueue_rear(int);
int dequeue_front();
int dequeue_rear();
void display();
int isFull();
int isEmpty();

int main() {
    int choice, data;

    while (1) {
        printf("\nChoose operation:\n");
        printf("1. Enqueue Front\n");
        printf("2. Enqueue Rear\n");
        printf("3. Dequeue Front\n");
        printf("4. Dequeue Rear\n");
        printf("5. Display\n");
        printf("6. Quit\n");

        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data to enqueue at front: ");
                scanf("%d", &data);
                enqueue_front(data);
                break;
            case 2:
                printf("Enter data to enqueue at rear: ");
                scanf("%d", &data);
                enqueue_rear(data);
                break;
            case 3:
                printf("Dequeued element from front: %d\n", dequeue_front());
                break;
            case 4:
                printf("Dequeued element from rear: %d\n", dequeue_rear());
                break;
            case 5:
                display();
                break;
            case 6:
                printf("Exiting program\n");
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}

void enqueue_front(int x) {
    if (isFull()) {
        printf("Overflow\n");
    } else if (front == -1) {
        front = 0;
        rear = 0;
        queue[front] = x;
    } else if (front == 0) {
        front = MAX - 1;
        queue[front] = x;
    } else {
        front--;
        queue[front] = x;
    }
}

void enqueue_rear(int x) {
    if (isFull()) {
        printf("Overflow\n");
    } else if (rear == -1) {
        front = 0;
        rear = 0;
        queue[rear] = x;
    } else if (rear == MAX - 1) {
        rear = 0;
        queue[rear] = x;
    } else {
        rear++;
        queue[rear] = x;
    }
}

int dequeue_front() {
    if (isEmpty()) {
        printf("Underflow\n");
        return -1;
    } else if (front == rear) {
        int data = queue[front];
        front = -1;
        rear = -1;
        return data;
    } else if (front == MAX - 1) {
        int data = queue[front];
        front = 0;
        return data;
    } else {
        int data = queue[front];
        front++;
        return data;
    }
}

int dequeue_rear() {
    if (isEmpty()) {
        printf("Underflow\n");
        return -1;
    } else if (front == rear) {
        int data = queue[rear];
        front = -1;
        rear = -1;
        return data;
    } else if (rear == 0) {
        int data = queue[rear];
        rear = MAX - 1;
        return data;
    } else {
        int data = queue[rear];
        rear--;
        return data;
    }
}

void display() {
    if (isEmpty()) {
        printf("Queue is empty\n");
    } else {
        printf("Queue elements:\n");
        int i = front;
        while (i != rear) {
            printf("%d ", queue[i]);
            i = (i + 1) % MAX;
        }
        printf("%d\n", queue[rear]);
    }
}

int isFull() {
    return ((front == 0 && rear == MAX - 1) || (front == rear + 1));
}

int isEmpty() {
    return (front == -1);
}
