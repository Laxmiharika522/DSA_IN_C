#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
void CircularLinkedList(struct Node *head){
    struct Node *ptr = head;

    // printf("Element: %d\n",ptr->data);
    // ptr = ptr->next;
    // while(ptr!=head){
    //     printf("Element: %d\n",ptr->data);
    //     ptr = ptr->next;
    // }

    //efficient way
    do{
        printf("Element: %d\n",ptr->data);
        ptr = ptr->next;
    }while(ptr!=head);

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

    CircularLinkedList(head);   
}