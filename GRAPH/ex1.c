#include <stdio.h>
#include <limits.h>
#define MAX 100

int minDistance(int dist[], int visited[], int V) {
    int min = INT_MAX, min_index = -1;
    for (int v = 0; v < V; v++) {
        if (!visited[v] && dist[v] <= min) {
            min = dist[v];
            min_index = v;
        }
    }
    return min_index;
}

void printPath(int parent[], int j) {
    if (parent[j] == -1) {
        return;
    }
    printPath(parent, parent[j]);
    printf(" -> %d", j);
}

void dijkstra(int graph[MAX][MAX], int src, int V, int dest) {
    int dist[MAX];
    int visited[MAX];
    int parent[MAX];

    for (int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
        visited[i] = 0;
        parent[i] = -1;
    }

    dist[src] = 0;

    for (int count = 0; count < V - 1; count++) {
        int u = minDistance(dist, visited, V);
        if (u == -1)
            break;
        visited[u] = 1;

        for (int v = 0; v < V; v++) {
            if (!visited[v] && graph[u][v] && dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
                parent[v] = u;
            }
        }
    }

    if (dist[dest] == INT_MAX) {
        printf("No path exists from %d to %d\n", src, dest);
        return;
    }

    // ✅ Proper formatted path output
    printf("Shortest path: %d", src);
    printPath(parent, dest);
    printf("\nShortest distance: %d\n", dist[dest]);
}

int main() {
    int V;
    scanf("%d", &V);

    int graph[MAX][MAX];
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    int src, dest;
    scanf("%d", &src);
    scanf("%d", &dest);

    dijkstra(graph, src, V, dest);

    return 0;
}
