//peek ,stack top,stack bottom
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
int isFull(struct Node *top){
    struct Node *p = (struct Node*)malloc(sizeof(struct Node));
    if(p==NULL){
        return 1;
    }
    else{
        return 0;
    }
}
struct Node *push(struct Node *top,int x){//we will do at index 0 only 
    if(isFull(top)){
        printf("Stack overflow");
    }else{
        struct Node *n = (struct Node*)malloc(sizeof(struct Node));
        n->data = x;
        n->next = top;
        top= n;
        return top;
    }
}
int peek(struct Node *top,int pos){
    struct Node *ptr = top;
    for(int i=0;(i<pos-1 && ptr!=NULL);i++){
        ptr = ptr->next;
    }
    if(ptr!=NULL){
        return ptr->data;
    }
    else{
        return -1;
    }
}
int stackTop(struct Node *top){
    struct Node *ptr = top;
    return top->data;
}
int stackBottom(struct Node *top){
    struct Node *ptr = top;
    while(ptr->next!=NULL){
        ptr = ptr->next;
    }
    return ptr->data;
}
void linkedlisttraversal(struct Node *ptr){
    while(ptr!=NULL){
        printf("ELEMENT %d\n",ptr->data);
        ptr = ptr->next;
    }
}
int main(){
    struct Node *top = NULL;
    top = push(top,28);
    top = push(top,18);
    top = push(top,15);
    top = push(top,7);

    printf("the element at the position %d is %d\n",3, peek(top,3));
    printf("the element at the top is %d\n",stackTop(top));
    printf("The element at the bottom of the stack is %d\n",stackBottom(top));


    linkedlisttraversal(top);
    return 0;

}