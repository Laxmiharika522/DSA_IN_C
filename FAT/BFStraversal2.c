#include<stdio.h>
#define MAX 100
int Queue[100];
int front =-1;
int rear = -1;
int adj[MAX][MAX];//adjacency matrix;
int visited[MAX];
int parent[MAX];
void enqueue(int vertex){
    if(rear == MAX-1){
        return;
    }else{
        if(front ==-1){
            front =0;
        }
        Queue[++rear] = vertex;
    }
}
int dequeue(){
    if(front ==-1 || front>rear){
        return -1;
    }
    return Queue[front++];
}
void bfs(int n,int start){
    for(int i=0;i<n;i++){
        visited[i]  = 0;
        parent[i] = 0;
    }
    enqueue(start);
    visited[start] = 1;
    int current;
    while((current = dequeue()) != -1){
        for(int i=0;i<n;i++){
            if(adj[current][i] == 1 && !visited[i]){
                enqueue(start);
                visted[i] = 1;
                parent[i] = current;
            }
        }
    }
}
int main(){
    int n;
    scanf("%d",&n);
    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&adj[i][j]);
        }
    }
    int src,dest;
    scanf("%d %d",&src,&dest);
    
    if(src<0 || dest<0 || src>=n || dest>=n){
        printf("Not found\n");
        return 0;
    }
    bfs(src,n);
    
    //if destination is not visited->no path
    if(!visited[dest]){
        printf("Not found\n");
        return 0;
    }
    
    //reconstruct the path
    int path[MAX];
    int len =0;
    int node =  dest;//start from destination and find its parent node
    while(node != -1){
        path[len++]= node;
        node = parent[node];
    }
    
    //print the path from start to dest
    printf("%d\n",len-1);
    for(int i = len-1;i>=0;i--){
        printf("%d",path[i]);
        if(i!=0) printf(" ");
    }
    printf("\n");
    return 0;
}

