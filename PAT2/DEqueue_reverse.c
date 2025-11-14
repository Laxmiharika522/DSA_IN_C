#include<stdio.h>
#include<string.h>
#define MAX 1000
char arr[MAX];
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
void enqueueFront(char ch){//just push the elements front side
    if(isFull()){
        printf("queue is full\n");
        return;
    }
    else if(front==-1 && rear==-1){
        front =0;
        rear =0;
        arr[front] = ch;
    }else if(front == 0){
        front = MAX-1;
        arr[front] = ch;
    }else{
        front--;
        arr[front] = ch;
    }
}
void display(){
     int i = front;
    if(isEmpty()){
        printf("queue is Empty\n");
    }else{
        while(i!=rear){
            printf("%c",arr[i]);
            i = (i+1)% MAX;
        }
        printf("%c",arr[rear]);
    }
}
int main(){
    char str[1000];
    fgets(str,1000,stdin);
    str[strcspn(str,"\n")] = '\0';
    for(int i=0;i<strlen(str);i++){
        enqueueFront(str[i]);
    }
    display();
}