#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *createNOde(int data)
{
    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

int main()
{
    struct node*r; 
    int choice = 1;
    while (choice)
    {

        printf("enter the data");
        scanf("%d", &r->data);
    }
    // creating new node
    struct node*r=createNOde(12);
    struct node*c1=createNOde(13);
    struct node*c2=createNOde(17);
    

    //linking the rootnode with child nodes
    r->left=c1;
    r->right=c2;
}
