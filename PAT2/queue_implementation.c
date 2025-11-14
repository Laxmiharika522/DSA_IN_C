#include<stdio.h>
#define MAX 5
int front =-1;
int rear =-1;
int arr[MAX];
int isEmpty(){
    if(front ==-1 && rear==-1){
        return 1;
    }else{
        return 0;
    }
}
int isFull(){
    if(rear == MAX-1){
        return 1;
    }else{
        return 0;
    }
}
void enqueue(int val){
    if(isFull()){
        printf("Queue is full\n");
        return;
    }else if(front==-1 && rear==-1){
        front =0;
        rear =0;
        arr[rear] = val;
    }else{
        arr[++rear] = val;
    }
    printf("Enqueued element %d\n",val);
}
int dequeue(){
    int val;
    if(isEmpty()){
        printf("queue is empty\n");
        return -1;
    }else if(front == rear){//one element left
        val = arr[front];
        front =-1;
        rear =-1;
        return val;
    }else{
        val = arr[front];
        front++;
        return val;
    }
}
int peek(){
    if(isEmpty()){
        printf("Queue is Empty\n");
        return -1;
    }else{
        return arr[front];
    }
}
void display(){
    if(front ==-1 && rear==-1){
        printf("Queue is empty\n");
    }//when the first element is inserted front becomes 0 so no need to worry about inex out of bound
    else{
        printf("Elements in the queue\n");
        for(int i=front;i<rear+1;i++){//we need to print rear element also
            printf("%d",arr[i]);
        }
    }
}
int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    enqueue(60);
    printf("Dequeued element is %d\n",dequeue());
    printf("Dequeued element is %d\n",dequeue());
    printf("Dequeued element is %d\n",dequeue());
    printf("Dequeued element is %d\n",dequeue());
    printf("Dequeued element is %d\n",dequeue());
    printf("peek element %d\n",peek());
    printf("Dequeued element is %d\n",dequeue());
    display();
    enqueue(60);
    display();

}