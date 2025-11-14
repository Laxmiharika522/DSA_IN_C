#include <stdio.h>
#include <stdlib.h>
int main() {
    int v, e;
    printf("Enter number of vertices: ");
    scanf("%d", &v);
    printf("Enter number of edges: ");
    scanf("%d", &e);

    //taking input in adjacencyList
    int *adjList[v + 1];
    int adjSize[v + 1];
    for (int i = 1; i <= v; i++) {
        adjSize[i] = 0;
        adjList[i] = (int *)malloc(e * sizeof(int)); // maximum e neighbours
    }
    printf("Enter adjacency list (for each vertex):\n");
    for (int i = 1; i <= v; i++) {
        int n;
        printf("Enter number of adjacent vertices for vertex %d: ", i);
        scanf("%d", &n);
        adjSize[i] = n;
        printf("Enter the %d adjacent vertices of %d: ", n, i);
        for (int j = 0; j < n; j++) {
            scanf("%d", &adjList[i][j]); //in list we are storing list of neighbour elements index by index
        }
    }

    //convert list into matrix
    int adj[v + 1][v + 1];
    // Initialize with 0
    for (int i = 1; i <= v; i++) {
        for (int j = 1; j <= v; j++) {
            adj[i][j] = 0;
        }
    }
    // Fill matrix using adjacency list
    for (int i = 1; i <= v; i++) {
        for (int j = 0; j < adjSize[i]; j++) {//adjSize[i] gives number of adjacent elements
            int neighbour = adjList[i][j]; //it gives neighbour elements. as I mentioned earlier it stores neighbours index by index so we are running a loop
            adj[i][neighbour] = 1; // edge exists from i → neighbour
        }
    }

    //print the matrix
    for (int i = 1; i <= v; i++) {
        for (int j = 1; j <= v; j++) {
            printf("%d ", adj[i][j]);
        }
        printf("\n");
    }

    // Free memory
    for (int i = 1; i <= v; i++)
        free(adjList[i]);

    return 0;

}