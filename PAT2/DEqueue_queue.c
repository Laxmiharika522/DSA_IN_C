//implementing queuee
//first in first out .enqueuerear, dequefront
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
    }else if(front ==-1 && rear==-1){
        front =0;
        rear =0;
        arr[rear] = val;
    }else if(rear == MAX -1){
        rear =0;
        arr[rear] = val;
    }else{
        rear++;
        arr[rear] = val;
    }
    printf("Enqueued element %d\n",val);
}
void dequeueFront(){
    if(isEmpty()){
        printf("queue is Empty\n");
        return;
    }else if(front==rear){//one element
        printf("dequeued element %d\n",arr[front]);
        front =-1;
        rear =-1;
    }else if(front == MAX -1){
        printf("dequeued element %d\n",arr[front]);
        front =0;
    }else{
       printf("dequeued element %d\n",arr[front]);
        front++;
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
    dequeueFront(10);
    enqueuerear(32);
    display();
}