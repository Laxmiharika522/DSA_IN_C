#include<stdio.h>
#include<stdlib.h>
struct stack{
    int size;
    int top;
    int *arr;
};
int isFull(struct stack *s){
    if(s->top == s->size-1){
        return 1;
    }else{
        return 0;
    }
}
int isEmpty(struct stack *s){
    if(s->top==-1){
        return 1;
    }else{
        return 0;
    }
}
void push(struct stack *s,int val){
    if(isFull(s)){
        printf("stack is full");
    }else{
        s->arr[++s->top] = val;
    }
}
int pop(struct stack *s){
    if(isEmpty(s)){
        return -1;
    }else{
        return s->arr[s->top--];
    }
}
int peek(struct stack *s){
    return s->arr[s->top];
}
void display(struct stack *s){
    if(isEmpty(s)){
        printf("Stack is empty");
    }else{
        printf("Elemnts in stack ");
        for(int i=0;i<=s->top;i++){
            printf("%d ",s->arr[i]);
        }
        printf("\n");
    }
}
int main(){
    struct stack str;
    str.size = 5;
    str.top =-1;
    str.arr = (int*)malloc(str.size * sizeof(int));
    push(&str,20);
    push(&str,40);
    push(&str,50);
    push(&str,70);
    push(&str,30);
    display(&str);
    pop(&str);
    pop(&str);
    display(&str);
}