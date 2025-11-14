#include<stdio.h>
#include<string.h>
#include<stdbool.h>
#include<stdlib.h>
struct Node{
    char data;
    struct Node *left;
    struct Node *right;
};
struct Node *create(char val){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->left = newNode->right = NULL;
    return newNode;
}
struct Stack{
    struct Node *arr[100];
    int top;
};

void push(struct Stack* stack,struct Node* node){
    stack->arr[++stack->top] = node;
}
struct Node* pop(struct Stack* stack){
    return stack->arr[stack->top--];
}
struct Node* BuildExpression(char postfix[]){
    struct Stack stack;
    stack.top = -1;
    for(int i=0;postfix[i]!='\0';i++){
        char c = postfix[i];
        if(isalnum(c)){
            push(&stack,create(c));
        }else{
            struct Node *newNode = create(c);
            struct Node *left = pop(&stack);
            struct Node *right = pop(&stack);
            newNode->left = left;
            newNode->right = right;
            push(&stack,newNode);
        }
    }
    return pop(&stack);
}

