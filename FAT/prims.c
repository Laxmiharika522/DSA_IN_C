//minimumkey
//printMst
//primMst
//keyset and minimumset and parentset
#include<stdio.h>
#include<limits.h>
#define MAX 100
int minkey(int key[],int MST[],int n){
    int min = INT_MAX;  
    int minidx = -1;
    for(int i=0;i<n;i++){
        if(MST[i]==0 && key[i]<min){
            min = key[i];
            minidx = i;
        }
    }
    return minidx;
}
void printMst(int parent[],int graph[MAX][MAX],int n){
    printf("edge \t weight\n");
    for(int i=1;i<n;i++){
        printf("%d - %d: %d",parent[i],i,graph[i][parent[i]]);
    }
}
void prims(int graph[MAX][MAX],int n){
    int key[MAX];
    int parent[MAX];
    int MST[MAX];
    for(int i=0;i<n;i++){
        key[i] = INT_MAX;
        MST[i] = 0;
    }
    key[0] = 0;
    parent[0] = -1;
    for(int count =0;count<n-1;count++){
        int u = minkey(key,MST,n);
        MST[u]=1;
        for(int v=0;v<n;v++){
            if(graph[u][v] && MST[v]==0 && graph[u][v]<key[v]){
                key[v] = graph[u][v];
                parent[v] = u;
            }
        }
    }
    printMST(parent,graph,n);
}
int main(){
    int n;
    int graph[MAX][MAX];
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&graph[i][j]);
        }
    }
    prims(graph,n);
}