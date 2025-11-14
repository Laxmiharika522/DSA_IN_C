//without using double pointer ,by using global variable
#include<stdio.h>
#include<stdlib.h>
struct Node *top =NULL; //global so we no need to use double pointer
struct Node{
    int data;
    struct Node *next;
};
int isEmpty(struct Node *top){
    if(top==NULL){
        return 1;
    }else{
        return 0;
    }
}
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
int pop(struct Node *tp){
    if(isEmpty(tp)){
         printf("Stack underflow");
    }
    else{
        struct Node *n = tp;
        top = (tp)->next;
        int x = n->data;//deleting node value is stored
        free(n);//we are remob=ving it so it's top will point to next element
        return x;
    }
}
void linkedlisttraversal(struct Node *ptr){
    while(ptr!=NULL){
        printf("ELEMENT %d\n",ptr->data);
        ptr = ptr->next;
    }
}
int main(){
    top = push(top,78);
    top = push(top,7);
    top = push(top,8);

    printf("Before popping\n");
    linkedlisttraversal(top);

    int element = pop(top);
    printf("Popped element is %d\n",element);

    printf("after popping\n");
    linkedlisttraversal(top);
    return 0;

}