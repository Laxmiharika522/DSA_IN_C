#include<stdio.h>
#include<stdlib.h>
#define MAX 20
int adj[MAX][MAX];
int visited[MAX];
int path[MAX];
int pathLen;
void DFS(int source,dest,int n){
    visited[source] = 1;
    path[pathLen++] = source;
    if(source == dest){
        fro(int i=0;i<pathLen;i++){
            printf("%d ",path[i]);
        }
    }else{
        for(int i=0;i<n;i++){
            if(adj[source][i] == 1 && !visited[i]){
                visited[i] = 1;
                DFS(i,dext,n);

            }
        }
    }
    visited[source] = 0;
    pathLen--;
}
int main{
        int V,E;
    scanf("%d",&V);
    scanf("%d",&E);
    for(int i=0;i<V;i++){
        for(int j=0;j<V;j++){
            adj[i][j] =0;
        }
    }
    for(int i=0;i<E;i++){
        int u,v;
        scanf("%d %d",&u,&v);
        adj[u][v] = 1;
    }
    int source,dest;
    scanf("%d",&source);
    scanf("%d",&dest);
    for(int i=0;i<V;i++){
        visited[i] = 0;
        pathLen =0;
    }
    DFS(source,dest,V);
}