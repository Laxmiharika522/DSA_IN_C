#include<stdio.h>
#define MAX 100
int Queue[100];
int front =-1;
int rear = -1;
int adj[MAX][MAX];//adjacency matrix;
int visited[MAX];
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
        visited[i] =0;
    }
    enqueue(start);
    visited[start] = 1;
    int current;
    while((current = dequeue()) != -1){
        printf("Visited Node %d\n",current);
        for(int i=0;i<n;i++){
            if(adj[current][i]==1 && !visited[i]){
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
}
