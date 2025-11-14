//consider each vertex as nodes
//there is a graph each graph has vertex and each vertex has its neighbour elemenets
#include <stdio.h>
#include <stdlib.h>

// Structure to represent a node in adjacency list
struct Node {
    int vertex;
    struct Node* next;
};

// Structure to represent an adjacency list
struct AdjList {
    struct Node* head;//each vertex has head element to traverse through list
};

// Structure to represent a graph
struct Graph {
    int V;
    struct AdjList* array;//each vertex has neighbour elements
};

struct Node* createNode(int v) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

// Function to create a graph of V vertices
struct Graph* createGraph(int V) {
    struct Graph* graph = (struct Graph*)malloc(sizeof(struct Graph)); //graph has two elements one is vertex and neighbour elements
    graph->V = V;//vertex

    // Create an array of adjacency lists. Size of array = V
    graph->array = (struct AdjList*)malloc(V * sizeof(struct AdjList));//neighbour elements

    // Initialize each adjacency list as empty by making head = NULL
    for (int i = 0; i < V; ++i)
        graph->array[i].head = NULL; //starting element is taken as head and that head points to null

    return graph;
}

// Function to add an edge to an undirected graph
void addEdge(struct Graph* graph, int src, int dest) {
    // Add edge from src to dest
    struct Node* newNode = createNode(dest); //create a node with destination
    newNode->next = graph->array[src].head; //initially head points to null so newNode->next = null
    graph->array[src].head = newNode;//now head shifted to new node

    // Since graph is undirected, add edge from dest to src also
    newNode = createNode(src);//create a source node
    newNode->next = graph->array[dest].head;//source next is pointing to start element head which is null
    graph->array[dest].head = newNode;
}

// Function to print the adjacency list representation of graph
void printGraph(struct Graph* graph) {
    for (int v = 0; v < graph->V; ++v) {
        struct Node* pCrawl = graph->array[v].head;
        printf("Adjacency list of vertex %d\n head", v);
        while (pCrawl) {
            printf(" -> %d", pCrawl->vertex);
            pCrawl = pCrawl->next;
        }
        printf("\n");
    }
}

int main() {
    int V = 5;
    struct Graph* graph = createGraph(V);

    addEdge(graph, 0, 1);
    addEdge(graph, 0, 4);
    addEdge(graph, 1, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 1, 4);
    addEdge(graph, 2, 3);
    addEdge(graph, 3, 4);

    printGraph(graph);

    return 0;
}