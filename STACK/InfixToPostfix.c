#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct stack{
    int size;
    int top;
    char *arr;
};
int isEmpty(struct stack *ptr){
    if(ptr->top == -1){
        return 1;
    }
    else{
        return 0;
    }
}
int isFull(struct stack *ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }else{
        return 0;
    }
}
void push(struct stack *ptr,char value){
    if(isFull(ptr)){
        printf("Element cannot be pushed beacuse Stack is full (Stack overflow!)\n");
    }else{
        ptr->top++;
        ptr->arr[ptr->top] = value;
    }
}
char pop(struct stack *ptr){
    if(isEmpty(ptr)){
        printf("element cannot be poped because stack is empty (Stack underflow)");
        return -1;
    }
    else{
        char val = ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
}
char stackTop(struct stack *sp){
    return sp->arr[sp->top];
}
int precedence(char ch){
    if(ch == '*' || ch =='/'){
        return 3;
    }else if(ch == '+' || ch =='-'){
        return 2;
    }else{
        return 0;
    }
}
int isoperator(char ch){
    if(ch=='+' || ch =='-' || ch=='*' || ch=='/'){
        return 1;
    }else{
        return 0;
    }
}
char *IntoPo(char *infix){
    struct stack *sp = (struct stack*)malloc(sizeof(struct stack));
    sp->size = 100;
    sp->top =-1;
    sp->arr = (char *)malloc(sp->size * sizeof(char));

    char *pos = (char *)malloc((strlen(infix) + 1) * sizeof(char));
    int i = 0;
    int j = 0;
    while(infix[i]!='\0'){
        if(!isoperator(infix[i])){//if it is not operator push it into postfix
            pos[j] = infix[i];
            j++;
            i++;
        }
        else{
            // FIX 1: check stack empty before stackTop
            while(!isEmpty(sp) && precedence(infix[i]) <= precedence(stackTop(sp))){
                pos[j] = pop(sp);
                j++;
            }
            push(sp,infix[i]);
            i++;
        }
    }
    while(!isEmpty(sp)){//there are still some operators left in stack
        pos[j] = pop(sp);
        j++;
    }
    pos[j] = '\0';
    return pos;
}
int main(){
    char *ch = "a-b*d+c";
    char *postfix = IntoPo(ch);
    printf("%s",postfix);
}


/*#include <stdio.h>
#include <string.h>

#define MAX 100

// Stack simulation
char stack[MAX];
int top = -1;

// Stack operations
int isEmpty() {
    return top == -1;
}

int isFull() {
    return top == MAX - 1;
}

void push(char value) {
    if (isFull()) {
        printf("Stack Overflow! Cannot push '%c'\n", value);
    } else {
        stack[++top] = value;
    }
}

char pop() {
    if (isEmpty()) {
        printf("Stack Underflow! Cannot pop\n");
        return '\0';
    } else {
        return stack[top--];
    }
}

char stackTop() {
    return stack[top];
}

// Operator utilities
int precedence(char ch) {
    if (ch == '*' || ch == '/') return 3;
    if (ch == '+' || ch == '-') return 2;
    return 0;
}

int isOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' || ch == '/';
}

// Infix to Postfix conversion
void IntoPo(char infix[], char postfix[]) {
    int i = 0, j = 0;

    while (infix[i] != '\0') {
        if (!isOperator(infix[i])) {
            postfix[j++] = infix[i++];
        } else {
            while (!isEmpty() && precedence(infix[i]) <= precedence(stackTop())) {
                postfix[j++] = pop();
            }
            push(infix[i++]);
        }
    }

    while (!isEmpty()) {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';
}

// Main function
int main() {
    char infix[] = "a-b*d+c";
    char postfix[MAX];

    IntoPo(infix, postfix);
    printf("Postfix: %s\n", postfix);

    return 0;
}*/
