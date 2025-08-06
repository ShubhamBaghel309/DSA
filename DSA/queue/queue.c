#include<stdio.h>
#include<stdlib.h>
#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

// Function to check if the queue is full
int isFull() {
    return ((rear + 1) % MAX == front);
}

// Function to check if the queue is empty
int isEmpty() {
    return (front == -1 && rear == -1);
}

// Function to enqueue an element into the circular queue
void circularEnqueue(int data) {
    if (isFull()) { // Check if the queue is full
        printf("Overflow\n"); // Print overflow message
    } else {
        rear = (rear + 1) % MAX; // Increment rear circularly
        queue[rear] = data; // Insert data at the new rear position
        if (front == -1) { // If it's the first element being inserted
            front = 0; // Update front to the first position
        }
    }
}

// Function to dequeue an element from the circular queue
int circularDequeue() {
    int data;
    if (isEmpty()) { // Check if the queue is empty
        printf("Underflow\n"); // Print underflow message
        return -1; // Indicate failure to dequeue
    } else if (front == rear) { // Check if there's only one element in the queue
        data = queue[front]; // Store the dequeued element
        front = -1; // Reset front and rear to indicate an empty queue
        rear = -1;
    } else { // If there are more than one element in the queue
        data = queue[front]; // Store the dequeued element
        front = (front + 1) % MAX; // Move front to the next element in the queue
    }
    return data; // Return the dequeued element
}

// Function to display the elements of the circular queue
void display() {
    int i;
    if (isEmpty()) { // Check if the queue is empty
        printf("Queue is empty\n");
    } else {
        printf("Queue elements:\n");
        for (i = front; i != rear; i = (i + 1) % MAX) {
            printf("%d ", queue[i]); // Print the elements of the queue
        }
        printf("%d\n", queue[rear]); // Print the last element
    }
}

// Main function to demonstrate the circular queue operations
int main() {
    int choice, data;

    while (1) {
        printf("\nChoose operation:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Quit\n");

        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data to enqueue: ");
                scanf("%d", &data);
                circularEnqueue(data);
                break;
            case 2:
                data = circularDequeue();
                if (data != -1) {
                    printf("Dequeued element: %d\n", data);
                }
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting program\n");
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
