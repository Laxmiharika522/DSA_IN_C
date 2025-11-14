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
        printf("This queue is full");
    }else{
        q->r ++;
        q->arr[q->r] = val;
    }
}
int dequeue(struct queue *q){
    int a=-1;
    if(isEmpty(q)){
        printf("The queue is empty\n");
    }else{
        q->f++;
        a = q->arr[q->f];
    }
    return a;
}
int main(){
    struct queue q;
    q.size = 100;
    q.f = -1;
    q.r = -1;
    q.arr = (int *)malloc(q.size * sizeof(int));

    enqueue(&q,12);//the original q in the main function changes
    enqueue(&q,15);
    enqueue(&q,45);
    enqueue(&q,65);

    if(isEmpty(&q)){
        printf("Queue is empty\n");
    }else{
        printf("Queue is not empty\n");
    }

    if(isFull(&q)){
        printf("Queue is full\n");
    }
    else{
        printf("Queue is not full\n");
    }

    printf("Enqueud elements\n");
    for(int i=q.f+1;i<=q.r;i++){//q.f is -1 which does not exist so start from q.f+1
        printf("%d ",q.arr[i]); //12 15 45 65 
    }
    printf("\n");

    printf("Dequeud elements\n");
    int x = dequeue(&q); //first in first out
    printf("First dequed element %d\n",x);
    int y = dequeue(&q);
    printf("second dequed element %d\n",y);
    int z = dequeue(&q);
    printf("Third dequed element %d\n",z);
    printf("Remaining elements\n");
    for(int i=q.f+1;i<=q.r;i++){//the element q.f is also deleted so we are atarting from q.f+1
        printf("%d ",q.arr[i]); //12 15 45 65 
    }

}