#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *deletefirstelement(struct Node *head){
    struct Node *ptr = head;
    head = head->next; //now head is pointing to next element
    free(ptr);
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
    head = deletefirstelement(head);
    LinkedList(head);

    printf("After deleting two elements\n");
    head = deletefirstelement(head);
    LinkedList(head);
}