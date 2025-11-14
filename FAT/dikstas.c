//mindist
//print
//dikstas
//visited[],dist[],int V
#include<stdio.h>
#include<limits.h>
#define MAX 100
int minDist(int dist[MAX],int visited[MAX],int V){
    int mini = INT_MAX,miniIdx = -1;
    for(int i=0;i<V;i++){
        if(visited[i]==0 && dist[i]<=mini){
            mini = dist[i];
            miniIdx = i;
        }
    }
    return miniIdx;
}
void print(int dist[MAX],int V){
    for(int i=0;i<n;i++){
        printf("%d %d",i,dist[i]);
    }
}
void dijkistras(int graph[MAX][MAX],int src,int V){
    int visited[MAX];
    int dist[MAX];
    for(int i=0;i<V;i++){
        dist[i] = INT_MAX;
        visited[i] = 0;
    }
    dist[src] = 0;
    for(int count =0;count<V-1;count++){
        int u = minDist(dist,visited,V);
        visited[u] = 1;
        for(int v=0;v<V;v++){
            if(graph[u][v] && visited[v]==0 && dist[u]!= INT_MAX dist[u] + graph[u][v]<dist[v]){
                dist[v] = dist[u] + graph[u][v]
            }
        }
    }
    print(dist,V);

}