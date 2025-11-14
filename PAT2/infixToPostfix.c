//infix to postfix without parenthesis
////if incoming element precedence is less than stacktop we need to pop that element and if not we need to push in stack
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct stack{
    int top;
    int size;
    char *arr;
};
int isEmpty(struct stack *s){
    if(s->top==-1){
        return 1;
    }else{
        return 0;
    }
}
int isFull(struct stack *s){
    if(s->top == s->size-1){
        return 1;
    }else{
        return 0;
    }
}
void push(struct stack *s,int val){
    if(isFull(s)){
        printf("Stack is full\n");
    }else{
        s->arr[++s->top] = val;
    }
}
char pop(struct stack *s){
    if(isEmpty(s)){
        return -1;
    }else{
        return s->arr[s->top--];
    }
}
char stackTop(struct stack *s){
    return s->arr[s->top];
}
int operator(char ch){
    if(ch == '+' || ch=='-' || ch=='*' || ch == '/'){
        return 1;
    }else{
        return 0;
    }
}
int precedence(char ch){
    if(ch == '*' || ch=='/') return 2;
    if(ch=='+' || ch=='-') return 1;
    return 0;
}
char *InfixToPostfix(char *infix){
    struct stack s;
    s.top = -1;
    s.size = strlen(infix);
    s.arr = (char*)malloc(s.size *sizeof(char));
    char *postfix = (char*)malloc(s.size *sizeof(char));
    int i=0;int j=0;
    while(infix[i]!='\0'){
        char ch = infix[i];
        if(!operator(ch)){
            postfix[j++] = ch;
        }else{
            while(!isEmpty(&s) && precedence(ch)<=precedence(stackTop(&s))){
                postfix[j] = pop(&s);
                j++;
            }
        }
        push(&s,ch);//it is operator so we wrote outside else
        i++;
    }
    while(!isEmpty(&s)){
        postfix[j] = pop(&s);
        j++;
    }
    postfix[j] ='\0';
    return postfix;
}
int main(){
    char *infix = "a-b+c-d";
    char *postfix = InfixToPostfix(infix);
    printf("%s ",postfix);
}