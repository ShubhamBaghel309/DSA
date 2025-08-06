#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Node structure for adjacency list
typedef struct Node {
    char vertex;
    struct Node* next;
} Node;

// Graph structure
typedef struct Graph {
    int numVertices;
    Node** adjLists;
} Graph;

// Queue structure for BFS
typedef struct Queue {
    int front, rear, size;
    unsigned capacity;
    int* array;
} Queue;

// Function to create a new node
Node* createNode(char v) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

// Function to create a graph
Graph* createGraph(int vertices) {
    Graph* graph = (Graph*)malloc(sizeof(Graph));
    graph->numVertices = vertices;
    graph->adjLists = (Node**)malloc(vertices * sizeof(Node*));
    for (int i = 0; i < vertices; i++)
        graph->adjLists[i] = NULL;
    return graph;
}

// Function to add an edge to the graph
void addEdge(Graph* graph, char src, char dest) {
    Node* newNode = createNode(dest);
    newNode->next = graph->adjLists[src - 'A'];
    graph->adjLists[src - 'A'] = newNode;
}

// Function to create a queue
Queue* createQueue(unsigned capacity) {
    Queue* queue = (Queue*)malloc(sizeof(Queue));
    queue->capacity = capacity;
    queue->front = queue->size = 0;
    queue->rear = capacity - 1;
    queue->array = (int*)malloc(queue->capacity * sizeof(int));
    return queue;
}

// Queue utility functions
bool isQueueEmpty(Queue* queue) { return (queue->size == 0); }
void enqueue(Queue* queue, int item) {
    queue->rear = (queue->rear + 1) % queue->capacity;
    queue->array[queue->rear] = item;
    queue->size = queue->size + 1;
}
int dequeue(Queue* queue) {
    int item = queue->array[queue->front];
    queue->front = (queue->front + 1) % queue->capacity;
    queue->size = queue->size - 1;
    return item;
}

// BFS function
void BFS(Graph* graph, char startVertex) {
    bool* visited = (bool*)calloc(graph->numVertices, sizeof(bool));
    Queue* queue = createQueue(graph->numVertices);

    int start = startVertex - 'A';
    visited[start] = true;
    enqueue(queue, start);

    printf("BFS starting from vertex %c: ", startVertex);

    while (!isQueueEmpty(queue)) {
        int currentVertex = dequeue(queue);
        printf("%c ", currentVertex + 'A');

        Node* temp = graph->adjLists[currentVertex];
        while (temp) {
            int adjVertex = temp->vertex - 'A';
            if (!visited[adjVertex]) {
                visited[adjVertex] = true;
                enqueue(queue, adjVertex);
            }
            temp = temp->next;
        }
    }
    printf("\n");

    free(visited);
    free(queue->array);
    free(queue);
}

// DFS utility function
void DFSUtil(Graph* graph, int v, bool* visited) {
    visited[v] = true;
    printf("%c ", v + 'A');

    Node* temp = graph->adjLists[v];
    while (temp) {
        int adjVertex = temp->vertex - 'A';
        if (!visited[adjVertex])
            DFSUtil(graph, adjVertex, visited);
        temp = temp->next;
    }
}

// DFS function
void DFS(Graph* graph, char startVertex) {
    bool* visited = (bool*)calloc(graph->numVertices, sizeof(bool));

    printf("DFS starting from vertex %c: ", startVertex);
    DFSUtil(graph, startVertex - 'A', visited);
    printf("\n");

    free(visited);
}

// Function to print the graph
void printGraph(Graph* graph) {
    for (int v = 0; v < graph->numVertices; v++) {
        Node* temp = graph->adjLists[v];
        printf("\n Adjacency list of vertex %c\n head ", v + 'A');
        while (temp) {
            printf("-> %c", temp->vertex);
            temp = temp->next;
        }
        printf("\n");
    }
}

int main() {
    Graph* graph = createGraph(16);  // 16 vertices A to P

    // Adding edges based on the midterm question
    addEdge(graph, 'M', 'N');
    addEdge(graph, 'M', 'G');
    addEdge(graph, 'M', 'L');
    addEdge(graph, 'N', 'I');
    addEdge(graph, 'N', 'J');
    addEdge(graph, 'G', 'M');
    addEdge(graph, 'G', 'N');
    addEdge(graph, 'G', 'S');
    addEdge(graph, 'L', 'S');
    addEdge(graph, 'L', 'P');
    addEdge(graph, 'S', 'P');
    addEdge(graph, 'S', 'O');
    addEdge(graph, 'P', 'I');
    addEdge(graph, 'P', 'J');
    addEdge(graph, 'I', 'K');
    addEdge(graph, 'J', 'H');
    addEdge(graph, 'J', 'E');
    addEdge(graph, 'K', 'D');
    addEdge(graph, 'H', 'F');
    addEdge(graph, 'E', 'C');
    addEdge(graph, 'F', 'B');
    addEdge(graph, 'D', 'A');
    addEdge(graph, 'C', 'A');
    addEdge(graph, 'B', 'A');

    printGraph(graph);
    BFS(graph, 'M');
    DFS(graph, 'M');

    return 0;
}