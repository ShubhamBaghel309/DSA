#include <iostream>
#include <vector> 
using namespace std;

class Node{
    public: // access modifier
    int data; // the data value
    Node* next; // the pointer to the next value
    public:
    // constructor
    Node (int data1, Node* next1){
        data=data1;  // Initialize data with the provided value
        next=next1;  // Initialize next with the provided
    }
    Node (int data1){
        data=data1;  // Initialize data with the provided value
        next=nullptr;  // Initialize next as null since it's the end of the list

    }
};
// int main(){
//     vector<int> arr={2,5,8,7};
//     // Node* y= new Node(arr[0]);
//     Node x =Node(arr[1]);
//     Node*y=&x;
//     cout<<y->data<<endl; // Accessing the data of the node using the pointer
//     cout<<y->next<<endl; // Accessing the next pointer of the node using the pointer
//     cout<<y<<endl; // Accessing the address of the node using the pointer
//     cout<<&x<<endl; // Accessing the address of the node using the address of the node
//     cout<<x.data<<endl; // Accessing the data of the node using the node object
//     }
void printList(Node* head){
  while(head!=nullptr){
    cout<< head->data << " -> ";
    head = head->next; // Move to the next node
  }
  cout << "NULL" << endl;
}
Node* insertAtHead(Node* &head, int X) {
        Node* temp=Node(X,*head);
        Node* x=&temp;
        *head=x;
    }
int main(){
  vector<int> arr={2,5,8,7};
  Node* head = nullptr; // Initialize the head of the linked list
}
