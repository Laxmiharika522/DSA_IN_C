//convert infix to postfix by using stack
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
char *convertInfixToPostfix(char *infix){
    int n= strlen(infix);
    char *postfix = (char*)malloc(n *sizeof(char));
    int i=0;int j=0;
    while(infix[i]!='\0'){
        char ch = infix[i];
        if(isspace(ch)){
            i++;
            continue;   
        }
        if(isalnum(ch)){
            postfix[j++] = ch;
        }else if(isOpening(ch)){
            push(ch);
        }else if(isClosing(ch)){
            while(!isEmpty() && !isOpening(peek())){
                postfix[j++] = pop();
            }
            if(!isEmpty() &&  isMatching(peek(),ch)){
                pop();
            }
        }
        else{//operator is pushed
            while(!isEmpty() && precedence(ch)<=precedence(peek())){
                postfix[j++] = pop();
            }
            push(ch);
        }
        i++;
    }
    while(!isEmpty()){//after all push,pop elements
        postfix[j++] = pop();
    }
    postfix[j] = '\0';
    return postfix;
}
int main(){
    char exp[1000];
    fgets(exp,1000,stdin);
    char *postfix = convertInfixToPostfix(exp);
    printf("%s",postfix);
}
