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
int prefix(char str[]){
    int n = strlen(str);
    for(int i=n-1;i>=0;i--){
        char ch = str[i];
        if(isspace(ch)) continue;
        else if(isdigit(ch)){
           int val = 0, base = 1;
            // read full number (going right-to-left)
            while (i >= 0 && isdigit(str[i])) {
                val = (str[i] - '0') * base + val;
                base *= 10;
                i--;
            }
            i++;
            push(val);
        }else{
            int val1 = pop();
            int val2 = pop();
            switch(ch){
                case '+':
                push(val1+val2);
                break;
                case '-':
                push(val1-val2);
                break;
                case '*':
                push(val1*val2);
                break;
                case '/':
                push(val1/val2);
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
    printf("%d",prefix(str));
}