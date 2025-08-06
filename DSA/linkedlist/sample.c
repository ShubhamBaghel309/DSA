#include<stdio.h>

void addAtBeg(int x,struct node**head){
    struct node*temp=(struct node*)malloc(sizeof(struct node));
    temp->data=x;
    temp->next=*head;
    head=*temp;
    print()
}

void addAtend(int x,struct node**head){
    struct node*temp,temp2;
    temp2=(struct node*)malloc(sizeof(struct node));
    temp2->data=data;
    temp=*head;

    while(temp->next!=0){
        temp=temp->next;
        }
    temp->next=temp2;
    temp2->next=NULL;
}

void addAtAny(int data,struct node**head,int data2){
    struct node*temp,*temp2;
    temp2=(struct node*)malloc(sizeof(struct node));
    temp2->data=data;

    temp=*head;
    while(temp->data!=data2){
        temp=temp->next;
    }
    temp2->next=temp->next;
    temp->next=temp2;


}