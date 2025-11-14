//last in first out so enqueue and dequeue at the same end (rear)
#include<stdio.h>
#define MAX 5
int arr[MAX];
int front =-1;
int rear =-1;
int isEmpty(){
    if(front==-1 && rear==-1){
        return 1;
    }else{
        return 0;
    }
}
int isFull(){
    if((front==-1 && rear==MAX-1) || front == rear+1){
        return 1;
    }else{
        return 0;
    }
}
void enqueuerear(int val){
    if(isFull()){
        printf("queue is Full\n");
        return;
    }else if(rear==-1 && front==-1){
        front=0;
        rear =0;
        arr[rear] = val;
    }
    else if(rear == MAX-1){
        rear =0;
        arr[rear] = val;
    }else{
        rear++;
        arr[rear] = val;
    }
    printf("enqueued element %d\n",arr[rear]);
}
void dequeuerear(){
    if(isEmpty()){
        printf("queue is empty\n");
        return;
    }else if(front == rear){
        printf("dequeued element %d\n",arr[rear]);
        rear= front =-1;
    }else if(rear==0){
        printf("dequeued element %d\n",arr[rear]);
        rear = MAX-1;
    }else{
        printf("dequeued element %d\n",arr[rear]);
        rear--;
    }
}
void display(){
    int i = front;
    while(i!=rear){
        printf("%d ",arr[i]);
        i = (i+1)%MAX;
    }
    printf("%d",arr[rear]);
}
int main(){
    enqueuerear(8);
    enqueuerear(19);
    enqueuerear(30);
    enqueuerear(32);
    dequeuerear(10);
    enqueuerear(12);
    display();
}