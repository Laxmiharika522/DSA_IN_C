//infix to postfix if it is an operator push it other wise check the precedence
//without parenthesis
#include<stdio.h>
#define MAX 100
char arr[MAX];
int top = -1;
int isEmpty(){
    if(top==-1){
        return 1;
    }else{
        return 0;
    }
}
void push(char val){
    if(top == MAX-1){
        printf("stack is fulled");
    }
    else{
        arr[++top] = val;
    }
}
char pop(){
    if(top==-1){
        return '\0';
    }else{
        return arr[top--];
    }
}
char stackTop(){
    return arr[top];
}
int precedence(char ch){
    if(ch=='*' || ch == '/'){
        return 3;
    }
    else if(ch == '+' || ch == '-'){
        return 2;
    }else{
        return 1;
    }
}
int operator(char ch){
    if(ch=='+' || ch=='-' || ch=='*' || ch =='/'){
        return 1;
    }
    else{
        return 0;
    }
}
void infixToPostfix(char infix[],char postfix[]){
    int i=0;
    int j=0;
    while(infix[i]!='\0'){
        if(!operator(infix[i])){//not an operator push it
            postfix[j++] = infix[i++]; 
        }
        else{
            while(!isEmpty() && precedence(infix[i])<=precedence(stackTop())){
                postfix[j++] = pop();
            }
            push(infix[i]);//push operator into the stack
            i++;//increment if block already incremented
        }
    }
    while(!isEmpty()){ //all the characters in infix completed but stack is not empty
        postfix[j++] = pop();
    }
    postfix[j]= '\0';
}
int main(){
    char *ch = "a-b*d+c";
    char postfix[100];
    infixToPostfix(ch,postfix);
    printf("%s",postfix);
}