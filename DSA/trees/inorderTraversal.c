#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node*left;
    struct node*right;

};

struct node* createNode(int data){
struct node*r;
r=(struct node*)malloc(sizeof(struct node));
r->data=data;
r->left=NULL;
r->right=NULL;
return r;
}

void inorderTraversal(struct node*root){
    if(root!=NULL){
        inorderTraversal(root->left);
        printf("%d \n",root->data);
        inorderTraversal(root->right);
    }
}

int main()
{
    // creating a binary tree
    struct node* r=createNode(4);
    struct node* c1=createNode(5);
    struct node* c2=createNode(6);
    struct node* c3=createNode(7);
    struct node* c4=createNode(8);
    struct node* c5=createNode(9);
    struct node* c6=createNode(2);

// this is how the tree looks like
  /*  4
     / \
    5   6
   / \  / \
  7  8  9  2  
 */ 
/*so according to the inorder traversal first the left sub tree is printed then the root then he right subtree is printed
 so firstlt the 7 is printed according to the above example, then recursive function is calledd inside the inorder function 
 so now the left subtree behaves as a independent tree in which 5 is the root node and  7 and 8 are the child nodes
 so in this 7 is again the left sub tree ao 7 will be printer then 5 will be printed as it is the root node then 8 will be 
 printed then 4 will be printed because it is the root node then we will come to the right sub tree*/
// linking the nodes

r->left=c1;
r->right=c2;
c1->left=c3;
c1->right=c4;
c2->left=c5;
c2->right=c6;

// inorder traversal

inorderTraversal(r);
return 0;
}