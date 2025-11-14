//NOTE: in circular queue f and r start from zero one element is left as such(Buffer)
#include<stdio.h>
#include<stdlib.h>
struct Circularqueue{
    int size;
    int f;
    int r;
    int *arr;
};
int isEmpty(struct Circularqueue *q){//empty condition in circular queue and linear queue is same
    if(q->f == q->r){//if you insert element at 0th index still we have one element there  so it is not empty we cannot check the empty case preciesly
        return 1;
    }else{
        return 0;
    }
}
int isFull(struct Circularqueue *q){
    if((q->r+1)%q->size == q->f){
        return 1;
    }else{
        return 0;
    }
}
void enqueue(struct Circularqueue *q,int val){
    if(isFull(q)){
        printf("Queue is full because (r+1)%%size is zero which is equal to f\n");
    }else{
        q->r = (q->r+1)%q->size;//circular increment and insert
        q->arr[q->r] = val;
    }
}
int dequeue(struct Circularqueue *q){
    if(isEmpty(q)){
        return 0;
    }else{
        q->f = (q->f+1)%q->size;
        return q->arr[q->f];
    }
}
int main(){
    struct Circularqueue q;
    q.size = 4;//we can have maximum three elements only
    q.f = 0;
    q.r = 0;//start from zero if you start from -1 then (r+1)%size can never reach -1;
    q.arr = (int *)malloc(q.size * sizeof(int));
    enqueue(&q,12);
    enqueue(&q,15);
    enqueue(&q,18);
    //enqueue(&q,18); //Queue is full because (r+1)%size is zero which is equal to f.so at max we can have 3elements
    dequeue(&q);
    dequeue(&q);
    dequeue(&q);
    enqueue(&q,15); //we can add beacuse we dequed it some space is left
    enqueue(&q,15);
    enqueue(&q,15); //Queue is full Queue is full after dequeing elements
    if(isFull(&q)){
        printf("Queue is full after dequeing elements\n");
    }else{
        printf("Queue is not full after dequeing elements\n");
    }
    
}