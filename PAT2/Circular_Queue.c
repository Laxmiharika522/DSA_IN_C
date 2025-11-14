#include<stdio.h>
#include<stdlib.h>
struct queue{
    int front;
    int rear;
    int size;
    int *arr;
};
void init(struct queue *q,int size){
    q->front =-1;
    q->rear =-1;
    q->size = size;
    q->arr = (int*)malloc(q->size * sizeof(int));
}
int isEmpty(struct queue *q){
    if(q->front==-1 && q->rear==-1){
        return 1;
    }else{
        return 0;
    }
}
int isFull(struct queue *q){
    if((q->rear+1)%q->size == q->front){//remeber this
        return 1;
    }else{
        return 0;
    }
}
void enqueue(struct queue *q,int val){
    if(isFull(q)){
        printf("queue is full\n");
        return;
    }else if(q->front ==-1 && q->rear==-1){
        q->front =0;
        q->rear =0;
        q->arr[q->rear] = val;
    }else{
        q->rear = (q->rear+1)%q->size;//circular increment
        q->arr[q->rear] = val;
    }
    printf("Enqueued element %d\n",val);
}
int dequeue(struct queue *q){
    int val;
    if(isEmpty(q)){
        printf("queue is Empty\n");
        return -1;
    }else if(q->front == q->rear){
        val = q->arr[q->front];
        q->front = -1;
        q->rear = -1;
        return val;
    }else{
        val = q->arr[q->front];
        q->front = (q->front+1)%q->size; //circular increment
        return val;
    }
}
int peek(struct queue *q){
    if(isEmpty(q)){
        printf("queue is Empty\n");
        return -1;
    }else{
        return q->arr[q->front];
    }
}
void display(struct queue *q){
    int i = q->front;
    if(isEmpty(q)){
        printf("queue is Empty\n");
    }else{
        while(i!=q->rear){
            printf("%d ",q->arr[i]);
            i = (i+1)%q->size;
        }
        printf("%d",q->arr[q->rear]);
    }
}
int main(){
    struct queue *q = (struct queue*)malloc(sizeof(struct queue));
    init(q,5);
    enqueue(q,10);
    enqueue(q,20);
    enqueue(q,30);
    enqueue(q,40);
    enqueue(q,50);
    printf("Dequeued element is %d\n",dequeue(q));
    enqueue(q,60);
    printf("Dequeued element is %d\n",dequeue(q));
    printf("Dequeued element is %d\n",dequeue(q));
    enqueue(q,70);
    printf("Dequeued element is %d\n",dequeue(q));
    printf("Dequeued element is %d\n",dequeue(q));
    printf("Dequeued element is %d\n",dequeue(q));
    printf("peek element %d\n",peek(q));
    printf("Dequeued element is %d\n",dequeue(q));
    display(q);
    enqueue(q,60);
    display(q);
}