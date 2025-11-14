#include<stdio.h>
#include<stdlib.h>
struct stack{
    int size;
    int top;
    int *arr;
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
void push(struct stack *ptr,int value){
    if(isFull(ptr)){
        printf("Element cannot be pushed beacuse Stack is full (Stack overflow!)\n");
    }else{
        ptr->top++;
        ptr->arr[ptr->top] = value;
    }
}
int pop(struct stack *ptr){
    if(isEmpty(ptr)){
        printf("element cannot be poped because stack is empty (Stack underflow)");
        return -1;
    }
    else{
        int val = ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
}
int peek(struct stack *ptr,int i){
    int arrayInd = ptr->top - i +1;
    if(arrayInd<0){
        printf("Not a valid postion for stack\n");
        return -1;
    }else{
        return ptr->arr[arrayInd];//return value at that particular index
    }
}
int stackTop(struct stack *ptr){
    return ptr->arr[ptr->top];
}
int stackBottom(struct stack *ptr){
    return ptr->arr[0];
}
int main(){
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size = 4;
    s->top =-1;
    s->arr = (int *)malloc(s->size * sizeof(int));

    //manually pushing the elemets
    // s->arr[0] = 4;
    // s->top++;

    printf("Before pushing\n");
    if(isEmpty(s)){
        printf("The stack is empty\n");
    }else{
        printf("The stack is not empty\n");
    }

    printf("After pushing\n");
    push(s,12);
    push(s,24);
    push(s,34);
    push(s,20);
    //push(s,12); //satck is full i printed
    if(isEmpty(s)){
        printf("The stack is empty\n");
    }else{
        printf("The stack is not empty\n");
    }

    printf("Poped Element: ");
    int element = pop(s);
    printf("%d\n",element);

    printf("value at a particular position: \n");
    for(int j=1;j<=s->top+1;j++){//we are started from 1 because based on position not index
        printf("The value at position %d is %d\n",j,peek(s,j)); //based on last in fast out
    }

    int ele4 = stackTop(s);
    printf("Top most element %d\n",ele4);

    int ele5 = stackBottom(s);
    printf("Bottom most element %d\n",ele5);
}