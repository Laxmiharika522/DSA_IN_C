#include<stdio.h>
#define MAX 10
int adj[MAX][MAX];
int visited[MAX];
void DFS(int u,int n){
    visited[u] = 1;
    printf("%d ",u);
    for(int i=0;i<n;i++){
        if(adj[u][i]==1 && !visited[i]){
            // visited[i] = 1; no need tpo write here
            DFS(i,n);
        }
    }
}
int main(){
    int edge,node;
    scanf("%d",&node);
    scanf("%d",&edge);
    for(int i=0;i<node;i++){
        for(int j=0;j<node;j++){
            adj[i][j] = 0;
        }
    }
    for(int i=0;i<edge;i++){
        int u,v;
        scanf("%d %d",&u,&v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }
    for(int i=0;i<node;i++){
        visited[i] = 0;
    }
    DFS(0,node);
}