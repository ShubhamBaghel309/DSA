// lets say that at the position p the element is 50
//Q2.TO INSERT AN ELEMENT AT THE POSITION P IN DOUBLY LINKED LIST
#include<stdio.h> 
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;

};

int main(){
    struct node *newnode,*newnode2,*head=NULL,*temp,*temp2;
   int choice=1;
   int choice1=1;
   int count=0;
   int count=0;
   while (choice){
    newnode=(struct node*)malloc(sizeof(struct node));
   
 printf("enter data");
 scanf("%d",&newnode->data);

  newnode->prev=NULL;
newnode->next=NULL;

 if(head==NULL){
    head=temp=newnode;
 }
 else{
    newnode->next=head;
    newnode->temp;
    temp=newnode;
}
 printf("do you want to continue(0,1)");
 scanf("%d",&choice);
 }

 temp=head;
 printf("Linked list:");
while (temp!=NULL){
    printf("%d",temp->data);
    temp=temp->next;
}
   
   printf("do you want to insert an element ,");
   scanf("%d",&choice1);
   while(choice1){
    printf("after what data you want to insert");
    printf("enter the element before what do you want to insert");
    scanf("%d",&count2);
    scanf("%d",&count);
    newnode2=(struct node*)malloc(sizeof(struct node));
    printf("enter data");
    scanf("%d",&newnode2->data);
    newnode2->prev=NULL;
    newnode2->next=NULL;
    temp=head;
    temp2=head;
    while(temp2->data!=count2);
    {
        temp2=temp2->next;
    }

    while(temp->data!=count){
        temp=temp->next;
        }
        newnode2->prev=temp->next;
        temp->next=newnode2;
        newnode2->next=temp2->prev;
        temp2->prev=newnode2;
        printf("do you want to continue(0,1)");
        scanf("%d",&choice1);
                  
        
}
}