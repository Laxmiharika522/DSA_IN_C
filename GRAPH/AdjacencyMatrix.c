// Exactly ✅ — 1-based indexing simply means the nodes are numbered starting from 1 instead of 0.
// Node numbers: 1, 2, 3, …, N
// The adjacency matrix is accessed as adj[u][v] (not adj[u-1][v-1])
// Initialization and loops also start from 1
//INPUT: they will give edge connections
//Undirected graph
//in directed graph there is only one change b->a node will not be there
//in zero based graph loops will start from zero adj[v][v]
#include<stdio.h>
int main(){
    int v,e;
    scanf("%d %d",&v,&e);
    int adj[v+1][v+1]; //1 based nodes
    for(int i=1;i<=v;i++){//1 based nodes
        for(int j=1;j<=v;j++){
            adj[i][j] = 0;
        }
    }
    for(int i=0;i<e;i++){
        int a,b;
        scanf("%d %d",&a,&b);
        adj[a][b] = 1;
        adj[b][a] = 1;
    }
    for(int i=1;i<=v;i++){
        for(int j=1;j<=v;j++){
            printf("%d ",adj[i][j]);
        }
        printf("\n");
    }
}