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
    if(isEmpty(q)){
        printf("queue is Empty\n");
        return -1;
    }
    int i = q->front;
    int max =q->arr[i];
    int max_ind = q->front;
    while(1){
        if(q->arr[i]>max){
            max = q->arr[i];
            max_ind = i;//update max index
        }
        if(i==q->rear){//alreay rear is checked . no elements are there after rear so we stop it
            break;
        }
        i = (i+1)% q->size;//circular increment
    }
    int j = max_ind;//max index is removed so move the elements forward
    while(j!=q->rear){
        int next = (j+1)%q->size;
        q->arr[j] = q->arr[next];//that particular max index is replaced with next element
        j = next;
    }
    if(q->front == q->rear){//if queue has only one element after removing that element update front and rear
        q->front = -1;
        q->rear = -1;

    }else{
        //suppose rear = 0 // (0 - 1) % 5 = -1 % 5 = -1   (in C, negative modulo is negative)
        q->rear = (q->rear - 1 + q->size) % q->size; //dequeue deletes max element anywhere → need shifting + move rear backward.
    }
    return max;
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