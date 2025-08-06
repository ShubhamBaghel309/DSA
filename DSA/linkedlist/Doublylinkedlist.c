#include <stdio.h>
#include <stdlib.h>

struct node{
  int data;
  struct node *next;
  struct node *prev;
};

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

    newnode->next = NULL;
    newnode->prev = NULL;

    if(head == NULL) {
      head = temp = newnode;
    } 
    else {
      temp->next = newnode;
      newnode->prev = temp;
      temp = newnode;
    }
    

    printf("do you want to continue(0,1): \n");
    scanf("%d",&choice);
  }
  
  temp = head;
  printf("linked list: ");

  while(temp != NULL) {
    printf("%d -> ",temp->data);
    temp = temp->next;
  }

  printf("NULL\n");
  
  // Free the memory
  temp = head;
  while (temp != NULL) {
    struct node *to_free = temp;
    temp = temp->next;
    free(to_free);
  }

  return 0;
}
