#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};
void searchNode(struct node *root, int datvza)
{
    if (root == NULL || root->data == data)
    {return root;}

    if (data < root->data)
    {return searchNode(root->left, data);}
    else
    {return searchNode(root->right, data);}
}

struct node *createNode(int data)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void insertNode(struct node *root, int data)
{
    if (root == NULL)
    {
        root = createNode(data);
    }
    else if (data < root->data)
    {
        insertNode(root->left, data);
    }
    else if (data > root->data)
    {
        insertNode(root->right, data);
    }
}

int main()
{
    struct node *root = NULL;
    int data;
    int choice = 1;
    while (choice)
    {
        printf("Enter the data: ");
        scanf("%d", &data);
        insertNode(root, data);
        printf("Do you want to continue? (1 for yes, 0 for no): ");
        scanf("%d", &choice);

        printTree(root);
    }
    return 0;
}