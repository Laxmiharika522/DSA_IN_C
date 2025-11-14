#include<stdio.h>
#include<limits.h>
#define MAX 100
int minDistance(int dist[],int visited[],int V){//basically we will shortest distance node first and we will proceed to find that shortest distance we use this function
    int min = INT_MAX,min_index = -1;
    for(int v=0;v<V;v++){
        if(!visited[v] && dist[v]<=min){
            min = dist[v],min_index = v;
        }
    }
    return min_index;
}
void printSolution(int dist[],int V){
    printf("Vertex \tDistance from Source\n");
    for(int i=0;i<V;i++){
        printf("%d\t\t %d\n",i,dist[i]);
    }
}
void dijkstra(int graph[MAX][MAX],int src,int V){
    int dist[MAX];
    int visited[MAX];//once it is visited we wont traverse back like 0->1->2 dont do again from 2->1
    for(int i=0;i<V;i++){
        dist[i] = INT_MAX;
        visited[i] = 0;
    }
    dist[src] = 0;
    for(int count =0;count<V-1;count++){
        int u = minDistance(dist,visited,V);
        visited[u] = 1;
        for(int v=0;v<V;v++){
            if(!visited[v] && graph[u][v] && dist[u]!=INT_MAX && dist[u]+ graph[u][v]<dist[v]){ //dist[u] means till there what is distance + newdistance< other distance then update the distance
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }
    printSolution(dist,V);
}
int main(){
    int V;
    scanf("%d",&V);
    int graph[MAX][MAX];
    for(int i=0;i<V;i++){
        for(int j=0;j<V;j++){
            scanf("%d",&graph[i][j]);
        }
    }
    int src;
    scanf("%d",&src);
    dijkstra(graph,src,V);
}