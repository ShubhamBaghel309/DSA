#include <stdio.h>
#include <stdlib.h>

// Structure to represent a node in the adjacency list
struct Node {
    int vertex;
    struct Node* next;
};

// Structure to represent the graph
struct Graph {
    int numVertices;
    struct Node** adjLists; // Array of adjacency lists
};

// Function to create a new node
struct Node* createNode(int v) {
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

// Function to create a graph
struct Graph* createGraph(int vertices) {
    struct Graph* graph = malloc(sizeof(struct Graph));
    graph->numVertices = vertices;

    // Create an array of adjacency lists
    graph->adjLists = malloc(vertices * sizeof(struct Node*));

    // Initialize each adjacency list as empty
    for (int i = 0; i < vertices; i++) {
        graph->adjLists[i] = NULL;
    }

    return graph;
}

// Function to add an edge in a directed graph
void addEdgeDirected(struct Graph* graph, int src, int dest) {
    // Add an edge from src to dest
    struct Node* newNode = createNode(dest);
    newNode->next = graph->adjLists[src];
    graph->adjLists[src] = newNode;
}

// Function to add an edge in an undirected graph
void addEdgeUndirected(struct Graph* graph, int src, int dest) {
    // Add an edge from src to dest
    struct Node* newNode1 = createNode(dest);
    newNode1->next = graph->adjLists[src];
    graph->adjLists[src] = newNode1;

    // Add an edge from dest to src
    struct Node* newNode2 = createNode(src);
    newNode2->next = graph->adjLists[dest];
    graph->adjLists[dest] = newNode2;
}

// Function to print the graph
void printGraph(struct Graph* graph) {
    for (int v = 0; v < graph->numVertices; v++) {
        struct Node* temp = graph->adjLists[v];
        printf("Vertex %d: ", v);
        while (temp) {
            printf("-> %d ", temp->vertex);
            temp = temp->next;
        }
        printf("\n");
    }
}

// Main function
int main() {
    // Create a directed graph
    struct Graph* directedGraph = createGraph(5);
    addEdgeDirected(directedGraph, 0, 1);
    addEdgeDirected(directedGraph, 0, 4);
    addEdgeDirected(directedGraph, 1, 2);
    addEdgeDirected(directedGraph, 1, 3);
    addEdgeDirected(directedGraph, 1, 4);
    addEdgeDirected(directedGraph, 2, 3);
    addEdgeDirected(directedGraph, 3, 4);

    printf("Directed Graph:\n");
    printGraph(directedGraph);

    // Create an undirected graph
    struct Graph* undirectedGraph = createGraph(5);
    addEdgeUndirected(undirectedGraph, 0, 1);
    addEdgeUndirected(undirectedGraph, 0, 4);
    addEdgeUndirected(undirectedGraph, 1, 2);
    addEdgeUndirected(undirectedGraph, 1, 3);
    addEdgeUndirected(undirectedGraph, 1, 4);
    addEdgeUndirected(undirectedGraph, 2, 3);
    addEdgeUndirected(undirectedGraph, 3, 4);

    printf("\nUndirected Graph:\n");
    printGraph(undirectedGraph);

    return 0;
}
