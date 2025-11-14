#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *insertAtEnd(struct Node *head,int data){
    struct Node *ptr = (struct Node*)malloc(sizeof(struct Node));
    struct Node *p = head;
    while(p->next!=NULL){//where I have to insert befor thta node I am coming so that I can point to next element
        p=p->next;
    }
    ptr->next = NULL;
    p->next = ptr;
    ptr->data = data;
    return head; //head is not changed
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
    head = insertAtEnd(head,56);//index 0 it wont work for that we have to use insert at the start
    linkedlisttraversal(head); 
}