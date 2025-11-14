#include<stdio.h>
#define MAX 100
int arr[MAX];
int top =-1;
int isEmpty(){
    if(top==-1){
        return 1;
    }else{
        return 0;
    }
}
int isFull(){
    if(top == MAX-1){
        return 1;
    }else{
        return 0;
    }
}
void push(int val){
    if(isFull()){
        return;
    }else{
        arr[++top] = val;
    }
}
int pop(){
    if(isEmpty()){
        return -1;
    }else{
        return arr[top--];
    }
}
int peek(){
    return arr[top];
}
void display(){
    if(isEmpty()){
        printf("Stack is empty");
    }else{
        printf("stack elements: ");
        for(int i=0;i<=top;i++){
            printf("%d ",arr[i]);
        }
        printf("\n");
    }
}
int main(){
    push(12);
    push(34);
    push(65);
    push(48);
    display();
    pop();
    pop();
    printf("Peek element %d\n",peek());
    printf("Popped element is %d\n",pop());
    pop();
    display();
}