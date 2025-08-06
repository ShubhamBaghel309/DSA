#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    char vertex;  // Changed to char to match your usage
    struct node* next;
} node;

typedef struct Graph {
    int numvertices;
    node** adj_list;  // Changed from adj_list[] to adj_list
} Graph;

node* createNode(char vertex) {  // Changed to createNode to match usage and char parameter
    node* newNode = (node*)malloc(sizeof(node));
    newNode->vertex = vertex;
    newNode->next = NULL;
    return newNode;
}

Graph* createGraph(int vertices) {  // Changed to createGraph to match usage
    Graph* graph = (Graph*)malloc(sizeof(Graph));
    graph->numvertices = vertices;
    graph->adj_list = (node**)malloc(vertices * sizeof(node*));

    for (int i = 0; i < vertices; i++) {
        graph->adj_list[i] = NULL;
    }
    return graph;  // Added return statement
}

void addEdge(Graph* graph, char src, char dest) {
    // Add edge from src to dest
    node* newNode = createNode(dest);
    newNode->next = graph->adj_list[src - 'A'];  // Changed to adj_list
    graph->adj_list[src - 'A'] = newNode;
}

void printGraph(Graph* graph) {
    for (int i = 0; i < graph->numvertices; i++) {
        node* temp = graph->adj_list[i];  // Changed to adj_list
        printf("%c: ", i + 'A'); // Print vertex label
        while (temp) {
            printf("%c ", temp->vertex);
            temp = temp->next;
        }
        printf("\n");
    }
}

int main() {
    int numvertices = 16;
    Graph* graph = createGraph(numvertices);

    printGraph(graph);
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
    
    return 0;
}