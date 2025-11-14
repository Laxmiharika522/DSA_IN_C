//convert matrix into list
#include<stdio.h>
#include<stdlib.h>
int main(){
    int v,e;
    scanf("%d %d",&v,&e);
    int adj[v+1][v+1]; //vertex 

    //taking adjacencyMatrix as input
    for(int i=1;i<=v;i++){//1 based nodes
        for(int j=1;j<=v;j++){
            scanf("%d",&adj[i][j]);
        }
    }

    //prepare adjacency List
    int *adjList[v+1];
    int adjSize[v+1];

    for(int i=1;i<=v;i++){
        adjSize[i] = 0;
        adjList[i] = (int*)malloc(e*sizeof(int)); //maximum e neighbours can be there 
    }
    //for both directed and undirected graph
    for(int i=1;i<=v;i++){
        for(int j=1;j<=v;j++){
            if(adj[i][j]!=0){ //edge exists i->j
                adjList[i][adjSize[i]++] = j;
            }
        }
    }

    
    //print adjacency list
    for(int i=1;i<=v;i++){
        printf("%d: ",i);
        for(int j=0;j<adjSize[i];j++){
            printf("%d ",adjList[i][j]);
        }
        printf("\n");
    }

    //free memory
    for(int i=1;i<=v;i++){
        free(adjList[i]);
    }
}