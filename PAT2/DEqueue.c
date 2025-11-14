#include<stdio.h>
#define N 5
int dequeue[N];
int front=-1;
int rear=-1;
int isEmpty(){
    if(front ==-1 && rear ==-1){
        return 1;
    }else{
        return 0;
    }
}
int isFull(){
    if((front ==0 && rear==N-1 ) || front == rear +1){
        return 1;
    }else{
        return 0;
    }
}
void enqueueFront(int val){
    if(isFull()){
        printf("queue is Full\n");
        return;
    }else if(front ==-1 && rear==-1){
        front =0;
        rear = 0;
        dequeue[front] = val;
    }else if(front==0){
        front = N-1;
        dequeue[front] = val;
    }else{
        front --;
        dequeue[front] = val;//we need to decrement and add value
    }
    printf("enqueudFront Element %d\n",val);
}
void enqueueRear(int val){
    if(isFull()){
        printf("queue is Full\n");
        return;
    }else if(front ==-1 && rear==-1){
        front =0;
        rear = 0;
        dequeue[front] = val;
    }else if(rear==N-1){
        rear =0;
        dequeue[rear] = val; //we need to increment and add value
    }else{
        rear ++;
        dequeue[rear] = val;
    }
    printf("enqueudrear Element %d\n",val);
}
void dequeueFront(){
    if(isEmpty()){
        printf("queue is empty\n");
    }else if(front == rear){
        printf("dequeued element %d\n",dequeue[front]);
        front =-1;
        rear =-1;
    }else if(front == N-1){//manual version of circular increment
        printf("dequeued element %d\n",dequeue[front]);
        front =0;//circular
    }else{
        printf("dequeued element %d\n",dequeue[front]);
        front++;
    }
}
void dequeueRear(){
    if(isEmpty()){
        printf("queue is empty\n");
    }else if(front == rear){
        printf("dequeued element %d\n",dequeue[rear]);
        front =-1;
        rear =-1;
    }else if(rear == 0){//manual version of circular increment
        printf("dequeued element %d\n",dequeue[rear]);
        rear =N-1;//circular
    }else{
        printf("dequeued element %d\n",dequeue[rear]);
        rear--;//pick up that element and move backword
    }
}
void display(){
     int i = front;
    if(isEmpty()){
        printf("queue is Empty\n");
    }else{
        while(i!=rear){
            printf("%d ",dequeue[i]);
            i = (i+1)% N;
        }
        printf("%d",dequeue[rear]);
    }
}
int main(){
    //manual circular increment
    enqueueFront(19);
    enqueueFront(20);
    enqueueRear(90);
    enqueueRear(22);
    enqueueRear(42);
    enqueueRear(92);
    enqueueRear(64);
    dequeueRear();
    enqueueRear(42);
    display();//20 19 90 22
}