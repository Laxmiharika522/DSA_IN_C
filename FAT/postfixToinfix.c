#include<stdio.h>
#include<ctype.h>
#include<string.h>
#define MAX 100
char arr[MAX][MAX];
int top =-1;
void push(char str[]){
    if(top==MAX-1){
        return;
    }else{
        strcpy(arr[++top],str);
    }
}
char *pop(){
    if(top==-1){
        return NULL;
    }else{
        return arr[top--];
    }
}
void infix(char postfix[]){
    char ch ;
    char op1[MAX],op2[MAX],temp[MAX];
    for(int i=0;postfix[i]!='\0';i++){
        ch = postfix[i];
        if(isspace(ch)){
            continue;
        }
        if(isalnum(ch)){
            char str[2]= {ch,'\0'};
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