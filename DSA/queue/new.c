#include<stdio.h> 
#include<stdlib.h>
#define MAX 5
int queue[MAX];
int front=-1;
int rear=-1;
void enqueue(int x){
    if(rear==MAX-1){
        printf("the queue is  full");
    }
    else if(front==-1 && rear==-1) {
        front=0;
        rear=0;
        queue[rear]=x;
    }
    else{
        rear++;
        queue[rear]=x;
    }
    
}
int dequeue(){
    if(front==-1 && rear==-1){
        printf("underflow");
    }
    else if(front==rear){
        front=-1;
        rear=-1;
    }
    else {
        front++;
        return queue[front];
    }
}

