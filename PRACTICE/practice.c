#include<stdio.h>
#include<ctype.h>
#include<stdlib.h>
#define MAX 10000
// int arr[MAX];
int top =-1;
int isEmpty(){
    if(top==-1){
        return 1;
    }else{
        return 0;
    }
}
int isFull(){
    if(top==MAX-1){
        return 1;
    }else{
        return 0;
    }
}
void push(int stack[],int x){
    if(isFull()){
        printf("Stack is full");
    }else{
        stack[++top] = x;
    }
}
int pop(int stack[]){
    if(isEmpty()){
        printf("Stack is empty");
    }
    return stack[top--];
}
int evaluatepostfix(char exp[],int stack[]){
    for(int i=0;exp[i]!='\0';i++){
        char ch = exp[i];
        if(isdigit(ch)){//checking digit or not
            push(stack,ch - '0');
        }else{
            int val2 = pop(stack);//top element is the second operand
            int val1 = pop(stack);//next element is the first operand
            switch(ch){
            case '+':
                push(stack,val1+val2);
                break;
            case '-':
                push(stack,val1-val2);
                break;
            case '*':
                push(stack,val1*val2);
                break;
            case '/':
                push(stack,val1/val2);
                break;
            }
        }
    }
    return pop(stack);
}
int main(){
    char str[MAX];
    scanf("%s",str);
    int stack[MAX];
    printf("%d",evaluatepostfix(str,stack));
}