#include<stdio.h>
#include<limits.h>
#define MAX 100
int minKey(int key[],int mstSet[],int n){
    int min = INT_MAX,min_index = -1;
    for(int v=0;v<n;v++){
        if(mstSet[v]==0 && key[v]<min){ //still that key is not visted and key is minimum
            min = key[v],min_index = v;
        }
    }
    return min_index;
}
void printMST(int parent[],int graph[MAX][MAX],int n){
    printf("Edge \tweight\n");
    for(int i=1;i<n;i++){
        printf("%d - %d\t%d\n",parent[i],i,graph[i][parent[i]]);
        
    }
}
void primMST(int graph[MAX][MAX],int n){
    int parent[MAX];
    int key[MAX];
    int mstSet[MAX];
    
    for(int i=0;i<n;i++){
        key[i] = INT_MAX;
        mstSet[i] = 0;
    }
    key[0] = 0;
    parent[0] = -1;
    for(int count =0;count<n-1;count++){
        int u = minKey(key,mstSet,n); //starting 0 is the minimum key
        mstSet[u] = 1;
        for(int v=0;v<n;v++){ //check all the edges from that minimum key
            if(graph[u][v] && mstSet[v] == 0 && graph[u][v]<key[v]){ //there is edge that edge is not include in MST
                parent[v] = u;
                key[v] = graph[u][v]; //we need to compare all the edges attahed to that vertex
            }
        }
    }
    printMST(parent,graph,n);
}
int main(){
    int n;
    int graph[MAX][MAX];
    scanf("%d",&n); //number of inputs
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&graph[i][j]);
        }
    }
    primMST(graph,n);
}