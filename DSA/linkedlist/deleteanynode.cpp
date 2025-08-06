#include <iostream>
#include <vector> 
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    public:
    Node(int data1, Node* next1){
        int data = data1;  // Initialize data with the provided value
        next = next1;  // Initialize next with the provided pointer
    }
    Node(int data1){
        data = data1;  // Initialize data with the provided value
        next = nullptr;  // Initialize next as null since it's the end of the list
    }
};

void printLL(Node* head) {
    while (head != nullptr) {
        cout << head->data << " -> ";
        head = head->next; // Move to the next node
    }
    cout << "NULL" << endl;
}

Node* deleteNode(Node*head){
    if (head == nullptr || head->next==nullptr) {
        return nullptr; // If the list is empty, return null
    }

    Node*temp=head;

    while(temp->next->next !=nullptr){
        temp=temp->next;
    }
    delete temp->next;
    temp->next = nullptr; // Set the next of the second last node to null
    return head; // Return the modified head of the list

}
bool searchNode(Node* head, int key){
    Node*temp=head;
    while(temp->next!=nullptr){
        if(temp->data==key){
            return true;
        }
        temp=temp->next;
        
    }
    return false;
}
int lenghtOfLL(Node* head) {
    int count=0;
    while(head!=nullptr){
        count++;
        head = head->next; // Move to the next node
        
    }
return count;}

int main() {
    // Initialize a vector with values for the linked list
    vector<int> arr = {12, 5, 8, 7};
    // Create a linked list with the values from the vector
    Node* head = new Node(arr[0]);
    head->next = new Node(arr[1]);
    head->next->next = new Node(arr[2]);
    head->next->next->next = new Node(arr[3]);
    // Print the linked list before deletion
    printLL(head);
    int length=lenghtOfLL(head);
    cout << "Length of the linked list: " << length << endl;
    // Call the deleteTail function to delete the last node
    head = deleteNode(head);
    // Print the linked list after deletion
    printLL(head);
    int length2=lenghtOfLL(head);
    cout << "Length of the linked list after deletion: " << length2 << endl;
    return 0;
}