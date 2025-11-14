#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *deleteElementAtValue(struct Node *head,int value){
    struct Node *p = head;
    struct Node *q = head->next;
    while(q->data!=value && q->next!=NULL){ //what if element is not found so we are using NULL condition
        p= p->next;
        q= q->next;
    }
    if(q->data == value){//if q->data is not equal to value then it is pointing to NULL that means value is not found in the linkedlist
        p->next = q->next;
    }
    free(q);
    return head;
}
void LinkedList(struct Node *ptr){
    while(ptr!=NULL){
        printf("ELEMENT: %d\n",ptr->data);
        ptr = ptr->next;
    }
}
int main(){
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;

    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));
    fourth = (struct Node*)malloc(sizeof(struct Node));

    head->data = 12;
    head->next =second;

    second->data = 15;
    second->next = third;

    third->data = 23;
    third->next = fourth;

    fourth->data = 42;
    fourth->next = NULL;

    printf("Before deletion\n");
    LinkedList(head);

    printf("After deletion\n");
    head = deleteElementAtValue(head,23);
    LinkedList(head);
}