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

void preorderTraversal(struct node *root){
    if (root!=NULL){
         printf("%d",root->data);
         preorderTraversal(root->left);
         preorderTraversal(root->right);
    }
}

int main()
{
  
    // creating new node
    // c means child
    struct node *r=createNOde(12);
    struct node *c1=createNOde(13);
    struct node *c2=createNOde(17);
    struct node *c3=createNOde(6);
    struct node *c4=createNOde(4);
    struct node *c5=createNOde(5);
    struct node *c6=createNOde(7);
    //finally the tree looks ike this 
    /*   12
 	    /  \
       13  17
      / \  / \
     6  4 5  7
     */

    

    //linking the rootnode with child nodes
    r->left=c1;
    r->right=c2;
    c1->left=c3;
    c1->right=c4;
    c2->left=c5;
    c2->right=c6;


    // calling the function of preorder traversal
    preorderTraversal(r);
    return 0;
}


/*// Function to link the root node with child nodes using loops
void linkNodes(Node *r, Node *c1, Node *c2, Node *c3, Node *c4, Node *c5, Node *c6) {
  // Initialize an array of child nodes
  Node *children[6] = {c1, c2, c3, c4, c5, c6};

  // Loop through the array of child nodes and link them to the root node
  for (int i = 0; i < 6; i++) {
    if (i % 2 == 0) {
      r->left = children[i];
    } else {
      r->right = children[i];
    }
  }
}*/