//convert infix to prefix by using stack
#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>
#define MAX 1000
char arr[MAX];
int top = -1;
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
void push(char val){
    if(isFull()){
        printf("stack is full");
        return;
    }else{
        arr[++top] = val;
    }
}
char pop(){
    if(isEmpty()){
        return '\0';
    }else{
        return arr[top--];
    }
}
char peek(){
    return arr[top];
}
int precedence(char ch){
    if(ch=='*' || ch=='/') return 2;
    if(ch=='+' || ch=='-') return 1;
    return 0;
}
int isOpening(char ch){
    if(ch == '(' || ch == '[' || ch== '{') return 1;
    return 0;
}
int isClosing(char ch){
    if(ch==')' || ch==']' || ch=='}') return 1;
    return 0;
}
int isMatching(char a,char b){
    if(a=='[' && b==']') return 1;
    if(a=='(' && b==')') return 1;
    if(a=='{' && b=='}') return 1;
    return 0;
}
void reverse(char str[]){//array is always pass by referncec
    int n = strlen(str);
    for(int i=0;i<n/2;i++){
        int temp = str[i];
        str[i] = str[n-i-1];
        str[n-i-1] = temp;
    }
    for(int i=0;i<n;i++){
        if(str[i]=='('){
            str[i] = ')';
        }else if(str[i]==')'){
            str[i]='(';
        }
    }
}
void infixToPostfix(char str[],char postfix[]){
    int j=0;
    for(int i=0;str[i]!='\0';i++){
        char ch = str[i];
        if(isalnum(ch)){
            postfix[j++] = ch;
        }else if(isOpening(ch)){
            push(ch);
        }else if(isClosing(ch)){
            while(!isEmpty() && !isOpening(peek())){
                postfix[j++] = pop();
            }
            if(!isEmpty() && isMatching(peek(),ch)){
                pop();
            }
        }else{//operator
            while(!isEmpty() && precedence(ch)<=precedence(peek())){
                postfix[j++] = pop();
            }
            push(ch);
        }
    }
    while(!isEmpty()){
        postfix[j++] = pop();
    }
    postfix[j] ='\0';
}
int main(){
    char str[MAX];
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    char postfix[MAX];
    reverse(str);
    infixToPostfix(str,postfix);
    reverse(postfix);
    printf(" %s",postfix);
}