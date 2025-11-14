#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *insertAttheFirst(struct Node *head,int data){
    struct Node *ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->next = head;
    return ptr;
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
    head = insertAttheFirst(head,56); //here we are changing  head to new node
    linkedlisttraversal(head); 
}