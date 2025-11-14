#include<stdio.h>
struct Node{
    int data;
    struct node *next;
};
struct node *create(int val){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}
struct node* reverse(struct node *head){
    struct node *current = head;
    struct node *prev = NULL;
    struct node *next = NULL;
    while(current!=NULL){
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    head = previous
    return head;
}