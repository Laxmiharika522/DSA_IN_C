#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct node{
    int data;
    struct node *next;
    struct node *previous;
};
struct node *create(int val){
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->next = NULL;
    newnode->previous = NULL;
    return newnode;
}
int getLength(struct node *head){
    struct node *temp = head;
    int count =0;
    while(temp!=NULL){
        temp = temp->next;
        count++;
    }
    return count;
}
void insertAtBegin(struct node **head,struct node **tail,int val){
    struct node *newnode = create(val);
    if(*head==NULL){
        (*head) = (*tail) = newnode;
    }else{
        (*head)->previous = newnode;
        newnode->next = (*head);
        (*head) = newnode;
    }
}
void insertAtEnd(struct node **head,struct node **tail,int val){
    struct node *newnode = create(val);
    if(*tail==NULL){
        (*head) = (*tail) = newnode;
    }else{
       (*tail)->next = newnode;
       newnode->previous = (*tail);
       (*tail) = newnode;
    }
}
void insertAtPos(struct node **head,struct node **tail,int val,int pos){
    int length = getLength(*head);
    if(pos<1 || pos>length+1){
        printf("Invalid");
        return;
    }
    if(pos==1){
        insertAtBegin(head,tail,val);
        return;
    }
    if(pos==length+1){
        insertAtEnd(head,tail,val);
        return;
    }
    struct node *newnode = create(val);
    struct node *temp = *head;
    for(int i=1;i<pos-1;i++){
        temp = temp->next;
    }
    newnode->previous = temp;
    newnode->next = temp->next;
    newnode->next->previous = newnode;
    temp->next = newnode;
}
void deleteAtfront(struct node **head,struct node **tail){
    if((*head)==NULL){
        printf("List is empty\n");
        return;
    }
    if((*head)->next==NULL){
        printf("Deleted element %d\n",(*head)->data);
        *head = *tail = NULL;
        return;
    }
    struct node *temp = *head;
    (*head) = (*head)->next;
    (*head)->previous = NULL;
    printf("Deleted element %d\n",temp->data);
    free(temp);
}
void deleteAtEnd(struct node **head,struct node **tail){
    if((*tail)==NULL){
        printf("List is empty\n");
        return;
    }
    if((*head)->next==NULL){//here it is head not tail
        printf("Deleted element %d\n",(*head)->data);
        *head = *tail = NULL;
        return;
    }
    struct node *temp = *tail;
    (*tail)->previous->next = NULL;
    (*tail) = (*tail)->previous;
    printf("Deleted element %d\n",temp->data);
    free(temp);
}
void deleteAtpos(struct node **head,struct node **tail,int pos){
    if((*head)==NULL){
        printf("List is Empty\n");
        return;
    }
    int length =  getLength(*head);
    if(pos<1 || pos>length){
        printf("Invalid pos\n");
        return;
    }
    if(pos==1){
        deleteAtfront(head,tail);
        return;
    }
    if(pos==length){
        deleteAtEnd(head,tail);
        return;
    }
    struct node *temp = *head;
    for(int i=1;i<pos;i++){
        temp = temp->next;
    }
    temp->previous->next = temp->next;
    temp->next->previous = temp->previous;
    printf("Deleted element %d\n",temp->data);
    free(temp);
}
//sort and search is same as singly linked list
void reverseDLL(struct node **head,struct node **tail){
    if(*head==NULL){
        printf("List is empty/n");
        return;
    }
    struct node *current = *head;
    struct node *nextnode;
    while(current!=NULL){
        nextnode = current->next;
        current->next = current->previous;
        current->previous = nextnode;
        current = nextnode;
    }
    current = *head;
    *head = *tail;
    *tail = current;
}
bool palindrome(struct node **head){
    if((*head)==NULL || (*head)->next==NULL){
        return true;
    }
    struct node *left = *head;
    struct node *right = *head;
    while(right->next!=NULL){//last node
        right = right->next;
    }
    while(left!=right && left->previous!=right){//stopping condition
        if(left->data!=right->data){
            return false;
        }
        left = left->next;
        right = right->previous;
    }
    return true;
}
void display(struct node *head){
    struct node *temp = head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp = temp->next;
    }
    printf("\n");
}
int main(){
    struct node *head = NULL;
    struct node *tail = NULL;
    insertAtBegin(&head,&tail,12);
    insertAtBegin(&head,&tail,14);
    insertAtBegin(&head,&tail,15);
    insertAtBegin(&head,&tail,16);
    insertAtEnd(&head,&tail,10);
    insertAtEnd(&head,&tail,25);
    insertAtPos(&head,&tail,99,2);
    insertAtPos(&head,&tail,1000,3);
    insertAtPos(&head,&tail,100,5);
    display(head);//16 99 1000 15 1000 14 12 10 25 
    deleteAtfront(&head,&tail);//16 deleted element at front
    deleteAtfront(&head,&tail);//99 deleted element at front
    deleteAtEnd(&head,&tail);//25 deleted element at Last
    deleteAtEnd(&head,&tail);//10 deleted element at Last
    display(head);//1000 15 100 14 12 
    deleteAtpos(&head,&tail,3);//100 deleted element atpos
    deleteAtpos(&head,&tail,2);//15 deleted element atpos
    display(head);//1000 14 12 
    reverseDLL(&head,&tail);
    display(head);//12 14 1000

    insertAtEnd(&head,&tail,14);
    insertAtEnd(&head,&tail,12);
    bool pal = palindrome(&head);//It is palindrome
    if(pal){
        printf("It is palindrome\n");
    }else{
        printf("Not a palindrome\n");
    }
}