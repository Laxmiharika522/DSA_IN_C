#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *InsertAtFirst(struct Node *head,int data){
    struct Node *ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head->next;
    while(p->next!=head){
        p = p->next;
    }
    //at this point p points to last node of the circular linked list
    p->next = ptr;
    ptr->next = head;
    head = ptr;
    return head;
}
void CircularLinkedList(struct Node *head){
    struct Node *ptr = head;

    printf("Element: %d\n",ptr->data);
    ptr = ptr->next;
    while(ptr!=head){
        printf("Element: %d\n",ptr->data);
        ptr = ptr->next;
    }

}
int main(){
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;

    //dynamic memory allocation for every node
    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));
    fourth = (struct Node*)malloc(sizeof(struct Node));

    //data allocation
    head->data = 7;
    head->next = second;

    second->data = 12;
    second->next = third;

    third->data = 25;
    third->next = fourth;

    fourth->data = 34;
    fourth->next = head;

    printf("Before Insertion\n");
    CircularLinkedList(head);   
    printf("After Insertion\n");
    head = InsertAtFirst(head,74);
    CircularLinkedList(head); 
}