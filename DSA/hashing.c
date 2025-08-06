#include <stdio.h>
#include <stdlib.h>

#define TABLE_SIZE 10

// Node structure for linked list
typedef struct Node {
    int key;
    struct Node* next;
} Node;

// Hash table structure
typedef struct HashTable {
    Node** table;
} HashTable;

// Function to create a new node
Node* create_node(int key) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->key = key;
    newNode->next = NULL;
    return newNode;
}

// Hash function
int hash_function(int key) {
    return key % TABLE_SIZE;
}

// Function to create a hash table
HashTable* create_table() {
    HashTable* hashTable = (HashTable*)malloc(sizeof(HashTable));
    hashTable->table = (Node**)malloc(TABLE_SIZE * sizeof(Node*));
    for (int i = 0; i < TABLE_SIZE; i++) {
        hashTable->table[i] = NULL; // Initialize all slots to NULL
    }
    return hashTable;
}

// Function to insert a key into the hash table
void insert(HashTable* hashTable, int key) {
    int index = hash_function(key);
    Node* newNode = create_node(key);
    if (hashTable->table[index] == NULL) {
        hashTable->table[index] = newNode; // Insert directly if empty
    } else {
        // Collision occurred, add to the linked list
        newNode->next = hashTable->table[index];
        hashTable->table[index] = newNode;
    }
}

// Function to search for a key in the hash table
int search(HashTable* hashTable, int key) {
    int index = hash_function(key);
    Node* current = hashTable->table[index];
    while (current != NULL) {
        if (current->key == key) {
            return 1; // Key found
        }
        current = current->next;
    }
    return 0; // Key not found
}

// Function to display the hash table
void display(HashTable* hashTable) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        Node* current = hashTable->table[i];
        printf("Index %d: ", i);
        while (current != NULL) {
            printf("%d -> ", current->key);
            current = current->next;
        }
        printf("NULL\n");
    }
}

// Function to free the hash table
void free_table(HashTable* hashTable) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        Node* current = hashTable->table[i];
        while (current != NULL) {
            Node* temp = current;
            current = current->next;
            free(temp);
        }
    }
    free(hashTable->table);
    free(hashTable);
}

// Main function to demonstrate the hash table
int main() {
    HashTable* hashTable = create_table();
    
    insert(hashTable, 10);
    insert(hashTable, 21);
    insert(hashTable, 33);
    insert(hashTable, 44);
    insert(hashTable, 56);
    insert(hashTable, 68);
    insert(hashTable, 79);
    insert(hashTable, 82);
    insert(hashTable, 91);
    insert(hashTable, 105);
    insert(hashTable, 117);
    insert(hashTable, 123);
    insert(hashTable, 134);
    insert(hashTable, 145);
    insert(hashTable, 156);
    insert(hashTable, 167);
    insert(hashTable, 178);
    insert(hashTable, 189);
    insert(hashTable, 192);
    insert(hashTable, 203);
    insert(hashTable, 214);
    insert(hashTable, 225);
    insert(hashTable, 236);
    insert(hashTable, 247);
    insert(hashTable, 258);
    insert(hashTable, 269);
    insert(hashTable, 270);
    insert(hashTable, 281);
    insert(hashTable, 292);
    insert(hashTable, 303);
    insert(hashTable, 314);
    insert(hashTable, 325);
    insert(hashTable, 336);
    insert(hashTable, 347);
    insert(hashTable, 358);
    insert(hashTable, 369);
    insert(hashTable, 370);
    insert(hashTable, 381);
    insert(hashTable, 392);
    insert(hashTable, 403);
    insert(hashTable, 414);
    insert(hashTable, 425);
    insert(hashTable, 436);
    insert(hashTable, 447);
    insert(hashTable, 458);
    insert(hashTable, 469);
    insert(hashTable, 470);
    
    display(hashTable);
    
    int keyToSearch = 30;
    if (search(hashTable, keyToSearch)) {
        printf("Key %d found in the hash table.\n", keyToSearch);
    } else {
        printf("Key %d not found in the hash table.\n", keyToSearch);
    }

    // Free the hash table
    free_table(hashTable);
    
    return 0;
}
