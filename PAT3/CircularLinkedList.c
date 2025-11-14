#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *create(int val){
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;
}
void insertAtBegin(struct node **head,struct node **tail,int val){
    struct node *newnode = create(val);
    if((*tail)==NULL){
        *tail = newnode;
        (*tail)->next = newnode;
        return;
    }
    newnode->next = (*tail)->next;
    (*tail)->next = newnode;
}
void insertAtEnd(struct node **head,struct node **tail,int val){
    struct node *newnode = create(val);
    if((*tail)==NULL){
        *tail = newnode;
        (*tail)->next = newnode;
        return;
    }
    newnode->next = (*tail)->next; //starting only point to head to maintain circularity
    (*tail)->next = newnode;
    (*tail) = newnode;
}
