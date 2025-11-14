#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
#define MAX 100
char arr[MAX][MAX];
int top=-1;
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
void push(char str[]){
    if(isFull()){
        printf("Stack is full\n");
    }else{
       strcpy(arr[++top],str);
    }
}
char *pop(){
    if(isEmpty()){
        printf("Stack is empty\n");
    }else{
        return arr[top--];
    }
}
void infix(char postfix[]){
    char op1[MAX],op2[MAX],temp[MAX];
    for(int i=0;postfix[i]!='\0';i++){
        char ch = postfix[i];
        if(isspace(ch)){
            continue;
        }
        if(isalnum(ch)){
            char str[2] = {ch,'\0'};
            push(str);
        }else{
            strcpy(op1,pop());
            strcpy(op2,pop());
            sprintf(temp,"(%s%c%s)",op2,ch,op1);
            push(temp);
        }
    }
    printf("%s",pop());
}
int main(){
    char str[MAX];
    fgets(str,sizeof(str),stdin);
    infix(str);
}
