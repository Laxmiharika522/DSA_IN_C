#include<stdio.h>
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
int parenthesisMatch(char *exp){
    struct stack sp;
    sp.size =100;
    sp.top =-1;
    sp.arr = (char *)malloc(sp.size * sizeof(char));
    for(int i=0;exp[i]!='\0';i++){
        if(exp[i]=='('){
            push(&sp,exp[i]);
        }else if(exp[i]==')'){
            if(isEmpty(&sp)){
                return 0;
            }else{
                pop(&sp);
            }
        }
    }
    if(isEmpty(&sp)){
        return 1;
    }else{
        return 0;
    }

}
int main(){
    char *exp = "8 *(1) *";
    if(parenthesisMatch(exp)){
        printf("parenthesis are balanced\n");
    }else{
        printf("parenthesis are not balanced\n");
    }
}