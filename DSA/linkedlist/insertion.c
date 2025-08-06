#include <stdio.h>
#include<stdlib.h>
struct node{
  int data;
  struct node *next;
};

void add_at_end(struct node **head,int data);
void at_any_position(struct node **head,int data,int pos);
void add_At_Beg(int x,struct node **head);


void print(struct node *head){
  struct node*temp;
  temp=head;
  printf("linked list");

    while(temp!=NULL)
    {
      printf("%d ->",temp->data);
      temp=temp->next;
    }
}


int main() {
struct node *head=NULL,*newnode,*temp;

int choice=1;
  int count=0;
  while(choice){
    newnode=(struct node*)malloc(sizeof(struct node));

    if (!newnode) {
        printf("Memory allocation failed. Exiting...");
        return -1;
    }

    printf("enter data \n");
    scanf("%d",&newnode->data);

    newnode->next=NULL;
    if(head==NULL)
    {
      head=temp=newnode;
    }
    else
    {
      temp->next=newnode;
      temp=newnode;
    }
    printf("do you want to continue(0,1): \n");
    scanf("%d",&choice);
  }




  temp=head;
  printf("linked list \n");

    while(temp!=NULL)

    {
      printf("%d ->",temp->data);
      temp=temp->next;

    }

  printf("NULL");

  printf("enter the data to be added at begining and end \n");
  int x,y;
  scanf("%d %d",&x,&y);
  
  add_At_Beg( x, &head);
  add_at_end(&head ,y);

  // Free the memory
    temp = head;
    while (temp != NULL) {
        struct node *to_free = temp;
        temp = temp->next;
        free(to_free);
    }

  return 0;
}

void add_At_Beg(int x,struct node **head){
  struct node *temp;
  temp=(struct node*)malloc(sizeof(struct node));
  temp->data=x;
  temp->next=*head;
  *head=temp;
  print(*head);
}
void add_at_end(struct node **head,int data){
  struct node*temp2,*temp;
  temp2=(struct node*)malloc(sizeof(struct node));
  temp2->data=data;
  temp=*head;
  while(temp->next!=NULL){
    temp=temp->next;
  }
  temp->next=temp2;
  
  temp2->next=NULL;
 print( *head);
 printf("null");
}
void add_at_position(int x,struct node **head){
  struct node *temp,*newnode;
  newnode=(struct node*)malloc(sizeof(struct node));
  newnode->data=x;
  temp=*head;
  int pos;
  printf("enter the position \n");
  scanf("%d",&pos);
  for(int i=0;i<pos-1;i++){
    temp=temp->next;
  }
  newnode->next=temp->next;
  temp->next=newnode;
  print(*head);
}

