#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define MAX 100
int arr[MAX];
int top =-1;
int isEmpty(){
    if(top==-1){
        return 1;
    }
    return 0;
}
int isFull(){
    if(top==MAX-1){
        return 1;
    }
    return 0;
}
void push(int value){
    if(isFull()){
        return;
    }
    else{
        arr[++top]= value;
    }
}
int pop(){
    if(isEmpty()){
        return 0;
    }
    else{
        return arr[top--];
    }
}
int postfix(char exp1[]){
    for(int i=0;exp1[i]!='\0';i++){
        char ch = exp1[i];
        if(isspace(ch)) continue;
        if(isdigit(exp1[i])){
            int val =0;
            while(isdigit(exp1[i])){//util u reach a space
                val = (val*10) + (exp1[i]-'0');
                i++;//increment and you got space
            }
            i--;//decrement it in next iteration u will get space automatically
            arr[++top] = val;
        }else{
            int val1 = pop();
            int val2 = pop();
            switch(ch){
                case '+':
                    push(val2+val1);
                    break;
                case '-':
                    push(val2-val1);
                    break;
                case '*':
                    push(val1*val2);
                    break;
                case '/':
                    push(val2/val1);
                    break;
                }
            }
        }
        return pop();   
}
int main(){
    char str[100];
    fgets(str,100,stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("%d",postfix(str));
}