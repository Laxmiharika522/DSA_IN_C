#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *insertInBetween(struct Node *head,int data,int index){
    struct Node *ptr = (struct Node*)malloc(sizeof(struct Node));
    struct Node *p = head;
    int i =0;
    while(i!=index-1){//where I have to insert befor thta node I am coming so that I can point to next element
        p=p->next;
        i++;
    }
    ptr->next = p->next;
    p->next = ptr;
    ptr->data = data;
    return head;
}
void linkedlisttraversal(struct Node *ptr){
    while(ptr!=NULL){
        printf("ELEMENT %d\n",ptr->data);
        ptr = ptr->next;
    }
}
int main(){
    struct Node *head;
    struct Node *second;
    struct Node *third;

    //dynamic memory allocation for every node
    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));

    //data allocation
    head->data = 7;
    head->next = second;

    second->data = 12;
    second->next = third;

    third->data = 25;
    third->next = NULL;

    linkedlisttraversal(head);  
    printf("After insertion\n");
    head = insertInBetween(head,56,1);//index 0 it wont work for that we have to use insert at the start
    linkedlisttraversal(head); 
}