#include <iostream>
#include <bits/stdc++.h>

using namespace std;

// Define a Node class for doubly linked list
class Node {
public:
    // Data stored in the node
    int data;   
    // Pointer to the next node in the list (forward direction)
    Node* next;     
    // Pointer to the previous node in the list (backward direction)
    Node* back;     

    // Constructor for a Node with both data, a reference to the next node, and a reference to the previous node
    Node(int data1, Node* next1, Node* back1) {
        data = data1;
        next = next1;
        back = back1;
    }

    // Constructor for a Node with data, and no references to the next and previous nodes (end of the list)
    Node(int data1) {
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};

// Function to convert an array to a doubly linked list
Node* convertArr2DLL(vector<int>& arr){
    Node* head=new Node(arr[0]);
    Node* prev=head; // Pointer to keep track of the previous node
    for(int i=1;i<arr.size();i++){
        Node* newNode=new Node(arr[i],nullptr,prev);
        prev->next=newNode; // Connect the previous node to the new node
        prev=prev->next;
    }
    return head;
}

// Function to print the elements of the doubly linked list
void print(Node* head) {
    while (head != nullptr) {
        // Print the data in the tail node
        cout << head->data << " ";  
         // Move to the next node
        head = head->next;         
    }
}

Node* deleteHead(Node*head){
    if(head==nullptr || head->next==nullptr){
        return nullptr; // If the list is empty, return nullptr
    }
    // if()
    Node*prev=head;
    head=head->next;
    head->back=nullptr;
    prev->next=nullptr;
    delete prev;
    return head;
}
Node* deleteTail(Node*head){
    if(head==nullptr || head->next==nullptr){
        return nullptr;
    }
    Node*tail=head;
    while(tail->next!=nullptr){
        tail=tail->next;
    }
    Node*prev=tail->back;
    tail->back=nullptr;
    prev->next=nullptr;
    delete tail;
    return head;
}

void DeleteGivenNode(Node* node){
    if(node == nullptr || node->next == nullptr) {
        return nullptr; // Cannot delete if node is null or last node
    }
    Node* nextNode = node->next; // Store the next node
    Node* prevNode = node->back; // Store the previous node
    if(prevNode==nullptr){
        prevNode->next = nextNode;
         // Connect previous node to next node
    }
    if(nextNode!=nullptr){
        nextNode->back = prevNode; // Connect next node to previous node
    }
    node->next = nullptr; // Clear the next pointer of the deleted node
    node->back = nullptr; // Clear the back pointer of the deleted node
    delete node; // Delete the node
    return ;
}
 


// Function to insert a new node with value 'k' at the end of the doubly linked list
Node* insertAtTail(Node* head, int k) {
    // Create a new node with data 'k'
    Node* newNode = new Node(k);

    // If the doubly linked list is empty, set 'head' to the new node
    if (head == nullptr) {
        return newNode;
    }

    // Traverse to the end of the doubly linked list
    Node* tail = head;
    while (tail->next != nullptr) {
        tail = tail->next;
    }

    // Connect the new node to the last node in the list
    tail->next = newNode;
    newNode->back = tail;

    return head;
}



int main() {
    vector<int> arr = {12, 5, 8, 7, 4};
    Node* head = convertArr2DLL(arr);

cout << "Doubly Linked List Initially: " << endl;
    

    cout<< endl << "Doubly Linked List before deleting the tail " << endl;
    print(head);
    // cout << endl << "Doubly Linked List After Inserting at the tail with value 10: " << endl;
    //  // Insert a node with value 10 at the end
    // head = insertAtTail(head, 10);

    cout << endl << "Doubly Linked List After Deleting the tail: " << endl;
    head=deleteTail(head);
    print(head);

    return 0;
}