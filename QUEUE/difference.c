#include<stdio.h>
#include<stdlib.h>
struct queue{
    int size;
    int f;
    int r;
    int *arr;
};
int isEmpty(struct queue *q){
    if(q->f == q->r){
        return 1;
    }else{
        return 0;
    }
}
int isFull(struct queue *q){
    if(q->r == q->size-1){
        return 1;
    }else{
        return 0;
    }
}
void enqueue(struct queue *q,int val){//generally structures are pass by value so we are using *q
    if(isFull(q)){
        return;
    }else{
        q->r ++;
        q->arr[q->r] = val;
    }
}
int dequeue(struct queue *q){
    int a=-1;
    if(isEmpty(q)){
        return 0;
    }else{
        q->f++;
        a = q->arr[q->f];
    }
    return a;
}
int main(){
    struct queue q;
    q.size = 3;
    q.f = -1;
    q.r = -1;
    q.arr = (int *)malloc(q.size * sizeof(int));

    enqueue(&q,12);//the original q in the main function changes
    enqueue(&q,15);
    enqueue(&q,45);
    dequeue(&q);
    dequeue(&q);
    dequeue(&q);
    if(isFull(&q)){
        printf("queue is full\n");
    }else{
        printf("queue is not full\n");
    }
    if(isEmpty(&q)){
        printf("queue is Empty\n");
    }else{
        printf("queue is not empty\n");
    }
    //o/p:
    // queue is full //because r value reached to size-1
    // queue is Empty //because f and r are equal
    //remaining empty spaces after dequeuing is left . we can fill that spaces with elements using circular queue
}


/*#include<stdio.h>
#include<stdlib.h>
struct Circularqueue{
    int size;
    int f;
    int r;
    int *arr;
};
int isEmpty(struct Circularqueue *q){//empty condition in circular queue and linear queue is same
    if(q->f == q->r){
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
        return;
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
    q.size = 4; //three elements only.1st element is buffer
    q.f = 0;
    q.r = 0;
    q.arr = (int *)malloc(q.size * sizeof(int));
    enqueue(&q,12);
    enqueue(&q,15);
    enqueue(&q,18);
    dequeue(&q);
    dequeue(&q);
    dequeue(&q);

    // enqueue(&q,15); //to make it full
    // enqueue(&q,18);
    // enqueue(&q,18);//now the queue is fulled


    if(isFull(&q)){
        printf("Queue is full\n");
    }else{
        printf("Queue is not full\n");
    }
    if(isEmpty(&q)){
        printf("queue is Empty\n");
    }else{
         printf("queue is not empty\n");
    }
    //o/p:
    // Queue is not full
    // queue is Empty //because q and r at same point
}*/
