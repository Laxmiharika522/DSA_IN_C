#include<stdio.h>
#include<stdlib.h>
struct Queue{
    int front;
    int rear;
    int size;
    int *arr;
}
void init(struct Queue *q,int n){
    q->front = -1;
    q->rear =-1;
    q->size = n;
    q->arr = (int*)malloc(q->size*sizeof(int));
}
int isFull(struct Queue *q){
    if((q->rear+1)%q->size==q->front){
        return 1;
    }else{
        return 0;
    }
}
int isEmpty(struct Queue *q){
    if(q->front ==-1 && q->rear ==-1){
        return 1;
    }else{
        return 0;
    }
}
void enqueue(struct Queue *q,int val){
    if(isFull(q)){
        return;
    }else if(q->front ==-1 && q->rear ==-1){
        q->front = 0;
        q->rear =0;
        q->arr[q->rear] = val
    }else{
        q->rear = (q->rear+1)%q->size; //circular incremenet
        q->arr[q->rear] = val
    }
}
int dequeue(struct Queue *q){
    if(isEmpty(q)){
        return -1;
    }else if(q->rear == q->front){
        int val = q->arr[q->front]
        q->front = -1;
        q->rear = -1;
        return val;
    }else{
        int val = q->arr[q->front];
        q->front = (q->front+1)%q->size; 
        return val;
    }
}