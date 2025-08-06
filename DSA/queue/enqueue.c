//enqueue code for circular queue

#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int queue[MAX];
int front=-1;
int rear=-1;

void enqueue(int data) {
    if (rear == MAX - 1) {
        printf("Overflow\n");
    } else if (front == -1 && rear == -1) {
        front = 0;
        rear = 0;
        queue[rear] = data;
    } else {
        rear++;
        queue[rear] = data;
    }
}


int dequeue() {
    // Check if the queue is empty (underflow condition)
    if (front == -1 && rear == -1) {
        printf("Underflow\n"); // Print a message indicating underflow
        return -1; // Indicate failure to dequeue by returning -1 (or use a different approach based on your design)
    } else if (front == rear) { // Check if there's only one element in the queue
        int data = queue[front]; // Store the dequeued element
        front = -1; // Reset front and rear to indicate an empty queue
        rear = -1;
        return data; // Return the dequeued element
    } else { // If there are more than one element in the queue
        int data = queue[front]; // Store the dequeued element
        front++; // Move front to the next element in the queue
        return data; // Return the dequeued element
    }
}


void circularEnqueue(int data) {
    if ((rear + 1) % MAX == front) { // Check if the next position of rear is equal to front (indicating the queue is full)
        printf("Overflow\n"); // Print overflow message
    } else {
        rear = (rear + 1) % MAX; // Increment rear circularly
        queue[rear] = data; // Insert data at the new rear position
        if (front == -1) { // If it's the first element being inserted
            front = 0; // Update front to the first position
        }
    }
}
